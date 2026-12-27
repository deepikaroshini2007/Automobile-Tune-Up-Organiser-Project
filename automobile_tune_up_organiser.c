
/*
 * AUTOMOBILE TUNE UP ORGANISER
 * Language: C
 * Concepts: structures, functions, switch-case, loops and file handling.
 *
 * Service records are stored permanently in Services.txt in the same
 * directory as this program.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DATA_FILE "Services.txt"
#define MAX_NAME 50
#define MAX_VEHICLE_NO 20
#define MAX_VEHICLE_TYPE 20
#define MAX_SERVICES 4
#define MECHANIC_PASSWORD 1234

typedef struct {
    int id;
    char name[MAX_NAME];
    char vehicleNumber[MAX_VEHICLE_NO];
    char vehicleType[MAX_VEHICLE_TYPE];
    char serviceTypes[MAX_SERVICES][30];
    int serviceCount;
    int totalCost;
} VehicleService;

const char *serviceNames[] = {
    "Oil Change",
    "Engine Service",
    "Wheel Alignment",
    "General Checkup"
};

const int serviceCosts[] = {500, 1500, 800, 300};

void customerMenu(void);
void mechanicMenu(void);
void addCustomer(void);
void displayAllServices(void);
void searchVehicle(void);
void printRecord(const VehicleService *record);
int getNextId(void);
void readLine(char *buffer, int size);
int readInt(void);

int main(void) {
    int choice;

    do {
        printf("\n====================================\n");
        printf("       AUTOMOBILE TUNE UP ORGANISER\n");
        printf("====================================\n");
        printf("1. Mechanic\n");
        printf("2. Customer\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        choice = readInt();

        switch (choice) {
            case 1:
                mechanicMenu();
                break;
            case 2:
                customerMenu();
                break;
            case 3:
                printf("Thank you for using the application!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 3);

    return 0;
}

void customerMenu(void) {
    int choice;

    do {
        printf("\n----------- CUSTOMER MENU -----------\n");
        printf("1. Add Vehicle Service Details\n");
        printf("2. Display All Services\n");
        printf("3. Search by Vehicle Number\n");
        printf("4. Back to Main Menu\n");
        printf("Enter your choice: ");

        choice = readInt();

        switch (choice) {
            case 1:
                addCustomer();
                break;
            case 2:
                displayAllServices();
                break;
            case 3:
                searchVehicle();
                break;
            case 4:
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);
}

void mechanicMenu(void) {
    int password;
    int choice;

    printf("\n----------- MECHANIC LOGIN -----------\n");
    printf("Enter password (demo password: 1234): ");
    password = readInt();

    if (password != MECHANIC_PASSWORD) {
        printf("Incorrect password. Login failed.\n");
        return;
    }

    do {
        printf("\n----------- MECHANIC MENU -----------\n");
        printf("1. View All Service Records\n");
        printf("2. Search Vehicle Service History\n");
        printf("3. Back to Main Menu\n");
        printf("Enter your choice: ");

        choice = readInt();

        switch (choice) {
            case 1:
                displayAllServices();
                break;
            case 2:
                searchVehicle();
                break;
            case 3:
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 3);
}

void addCustomer(void) {
    VehicleService record;
    FILE *fp;
    int choice;
    int more = 1;

    memset(&record, 0, sizeof(record));
    record.id = getNextId();

    printf("\nEnter Customer Name: ");
    readLine(record.name, sizeof(record.name));

    printf("Enter Vehicle Number: ");
    readLine(record.vehicleNumber, sizeof(record.vehicleNumber));

    printf("Enter Vehicle Type (Car/Bike): ");
    readLine(record.vehicleType, sizeof(record.vehicleType));

    while (more == 1 && record.serviceCount < MAX_SERVICES) {
        int i;

        printf("\nAvailable Services:\n");
        for (i = 0; i < MAX_SERVICES; i++) {
            printf("%d. %s (Rs. %d)\n",
                   i + 1, serviceNames[i], serviceCosts[i]);
        }

        printf("Select a service (1-4): ");
        choice = readInt();

        if (choice < 1 || choice > MAX_SERVICES) {
            printf("Invalid service selection.\n");
            continue;
        }

        strcpy(record.serviceTypes[record.serviceCount],
               serviceNames[choice - 1]);
        record.totalCost += serviceCosts[choice - 1];
        record.serviceCount++;

        if (record.serviceCount < MAX_SERVICES) {
            printf("Add another service? (1-Yes / 0-No): ");
            more = readInt();
        }
    }

    fp = fopen(DATA_FILE, "a");
    if (fp == NULL) {
        printf("Unable to open the service data file.\n");
        return;
    }

    /*
     * Pipe-separated format allows customer names and vehicle types
     * to contain spaces.
     */
    fprintf(fp, "%d|%s|%s|%s|%d|",
            record.id,
            record.name,
            record.vehicleNumber,
            record.vehicleType,
            record.totalCost);

    for (int i = 0; i < record.serviceCount; i++) {
        fprintf(fp, "%s", record.serviceTypes[i]);
        if (i < record.serviceCount - 1) {
            fprintf(fp, ",");
        }
    }
    fprintf(fp, "\n");

    fclose(fp);
    printf("\nService details saved successfully!\n");
    printf("Total Service Cost: Rs. %d\n", record.totalCost);
}

void displayAllServices(void) {
    FILE *fp;
    VehicleService record;
    char line[512];
    int found = 0;

    fp = fopen(DATA_FILE, "r");
    if (fp == NULL) {
        printf("\nNo service records found yet.\n");
        return;
    }

    printf("\n--------------- ALL SERVICE RECORDS ---------------\n");

    while (fgets(line, sizeof(line), fp) != NULL) {
        char services[200];

        if (sscanf(line, "%d|%49[^|]|%19[^|]|%19[^|]|%d|%199[^\n]",
                   &record.id, record.name, record.vehicleNumber,
                   record.vehicleType, &record.totalCost, services) == 6) {
            printf("\nID: %d\n", record.id);
            printf("Customer Name: %s\n", record.name);
            printf("Vehicle Number: %s\n", record.vehicleNumber);
            printf("Vehicle Type: %s\n", record.vehicleType);
            printf("Services: %s\n", services);
            printf("Total Cost: Rs. %d\n", record.totalCost);
            found = 1;
        }
    }

    if (!found) {
        printf("No valid service records available.\n");
    }

    fclose(fp);
}

void searchVehicle(void) {
    FILE *fp;
    VehicleService record;
    char line[512];
    char vehicleNumber[MAX_VEHICLE_NO];
    int found = 0;

    printf("\nEnter Vehicle Number to Search: ");
    readLine(vehicleNumber, sizeof(vehicleNumber));

    fp = fopen(DATA_FILE, "r");
    if (fp == NULL) {
        printf("No service records found yet.\n");
        return;
    }

    printf("\n--------------- VEHICLE SERVICE HISTORY ---------------\n");

    while (fgets(line, sizeof(line), fp) != NULL) {
        char services[200];

        if (sscanf(line, "%d|%49[^|]|%19[^|]|%19[^|]|%d|%199[^\n]",
                   &record.id, record.name, record.vehicleNumber,
                   record.vehicleType, &record.totalCost, services) == 6) {
            if (strcmp(record.vehicleNumber, vehicleNumber) == 0) {
                printf("\nID: %d\n", record.id);
                printf("Customer Name: %s\n", record.name);
                printf("Vehicle Number: %s\n", record.vehicleNumber);
                printf("Vehicle Type: %s\n", record.vehicleType);
                printf("Services: %s\n", services);
                printf("Total Cost: Rs. %d\n", record.totalCost);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("Vehicle not found.\n");
    }

    fclose(fp);
}

int getNextId(void) {
    FILE *fp;
    char line[512];
    int id;
    int lastId = 0;

    fp = fopen(DATA_FILE, "r");
    if (fp == NULL) {
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        if (sscanf(line, "%d|", &id) == 1 && id > lastId) {
            lastId = id;
        }
    }

    fclose(fp);
    return lastId + 1;
}

void readLine(char *buffer, int size) {
    if (fgets(buffer, size, stdin) != NULL) {
        buffer[strcspn(buffer, "\n")] = '\0';
    } else {
        buffer[0] = '\0';
    }
}

int readInt(void) {
    char input[50];
    int value;

    readLine(input, sizeof(input));
    if (sscanf(input, "%d", &value) != 1) {
        return -1;
    }
    return value;
}
