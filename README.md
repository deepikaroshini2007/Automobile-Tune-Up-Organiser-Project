<h1 align="center">
  <strong>
    <font color="#1565C0">AUTOMOBILE TUNE UP ORGANISER</font>
  </strong>
</h1>

<p align="center">
  <strong><em>DRIVE BETTER. SERVICE SMARTER.</em></strong>
</p>

<p align="center">
  <img src="assets/automobile-banner.png" alt="Automobile Tune Up Organiser Banner" width="75%">
</p>

<p align="center">
  <img src="https://img.shields.io/badge/C_Programming-00599C?style=for-the-badge" alt="C Programming">
  <img src="https://img.shields.io/badge/Semester_I-orange?style=for-the-badge" alt="Semester I">
  <img src="https://img.shields.io/badge/Console_Application-6A5ACD?style=for-the-badge" alt="Console Application">
  <img src="https://img.shields.io/badge/File_Handling-228B22?style=for-the-badge" alt="File Handling">
</p>

---

## 📌 Project Overview

**Automobile Tune Up Organiser** is a console-based mini project developed using the C programming language. It helps manage automobile service records, customer details, vehicle information, and service charges.

The application provides separate modules for customers and mechanics. Customers can register their vehicle details and select services, while mechanics can securely access and manage service records.

## 🎯 Objectives

- Maintain customer and vehicle details.
- Allow customers to select multiple automobile services.
- Calculate the total service cost automatically.
- Store service records using file handling.
- Allow mechanics to view and search service records.
- Provide a simple menu-driven interface.

## ✨ Features

### 👤 Customer Module

- Customer registration.
- Enter customer and vehicle details.
- Select multiple automobile services.
- Calculate total service charges.
- Display all customer service records.
- Search service details using vehicle number.

### 🔧 Mechanic Module

- Password-protected mechanic login.
- View all customer service records.
- Search customer records using vehicle number.
- Display matching service history.
- Handle invalid login attempts.

## 🛠️ Available Services

| Service | Price |
|---|---:|
| Oil Change | ₹500 |
| Engine Service | ₹1500 |
| Wheel Alignment | ₹800 |
| General Checkup | ₹300 |

## 🔄 Project Workflow

```mermaid
flowchart TD
    A([Start]) --> B[Main Menu]
    B --> C{Choose Module}
    C -->|Customer| D[Customer Menu]
    C -->|Mechanic| E[Mechanic Login]
    D --> F[Register Customer]
    F --> G[Enter Vehicle Details]
    G --> H[Select Services]
    H --> I[Calculate Total Cost]
    I --> J[Save Record in Services.txt]
    D --> K[Display / Search Records]
    E --> L{Password Valid?}
    L -->|Yes| M[Mechanic Menu]
    L -->|No| N[Display Login Error]
    M --> O[View / Search Records]
    J --> P[Exit]
    K --> P
    N --> P
    O --> P
```

## 💻 Technologies Used

- **Programming Language:** C
- **Application Type:** Console-based application
- **File Handling:** Text file storage
- **Compiler:** GCC / Turbo C compatible compiler

## 🧠 Concepts Used

- Structures
- Functions
- Conditional statements
- Loops
- Arrays
- String handling
- File handling
- Searching records
- Menu-driven programming

## 📂 Project Structure

```text
Automobile-Tune-Up-Organiser-Project/
│
├── README.md
├── automobile_tune_up_organiser.c
│
├── assets/
│   └── automobile-banner.png
│
└── screenshots/
    ├── 01_main_menu_customer.png
    ├── 02_customer_menu.png
    ├── 03_add_customer_multiple_services.png
    ├── 04_add_another_customer.png
    ├── 05_display_all_customer_services.png
    ├── 06_customer_search_found.png
    ├── 07_customer_search_not_found.png
    ├── 08_exit_customer_module.png
    ├── 09_mechanic_login_wrong_password.png
    ├── 10_mechanic_login_success.png
    ├── 11_mechanic_view_all_services.png
    ├── 12_mechanic_search_not_found.png
    ├── 13_mechanic_search_found.png
    ├── 14_exit_mechanic_module.png
    └── 15_exit_program.png
```

## 📸 Project Screenshots

The following screenshots illustrate the different modules and test cases of the application.

### 1. Main Menu

![Main Menu](screenshots/01_main_menu_customer.png)

### 2. Customer Menu

![Customer Menu](screenshots/02_customer_menu.png)

### 3. Add Customer with Multiple Services

![Add Customer](screenshots/03_add_customer_multiple_services.png)

### 4. Add Another Customer

![Add Another Customer](screenshots/04_add_another_customer.png)

### 5. Display All Customer Services

![Display All Services](screenshots/05_display_all_customer_services.png)

### 6. Customer Search – Record Found

![Customer Search Found](screenshots/06_customer_search_found.png)

### 7. Customer Search – Record Not Found

![Customer Search Not Found](screenshots/07_customer_search_not_found.png)

### 8. Exit Customer Module

![Exit Customer Module](screenshots/08_exit_customer_module.png)

### 9. Mechanic Login – Wrong Password

![Wrong Password](screenshots/09_mechanic_login_wrong_password.png)

### 10. Mechanic Login – Successful Login

![Successful Login](screenshots/10_mechanic_login_success.png)

### 11. Mechanic View All Services

![Mechanic View All Services](screenshots/11_mechanic_view_all_services.png)

### 12. Mechanic Search – Record Not Found

![Mechanic Search Not Found](screenshots/12_mechanic_search_not_found.png)

### 13. Mechanic Search – Record Found

![Mechanic Search Found](screenshots/13_mechanic_search_found.png)

### 14. Exit Mechanic Module

![Exit Mechanic Module](screenshots/14_exit_mechanic_module.png)

### 15. Exit Program

![Exit Program](screenshots/15_exit_program.png)

> **Note:** The screenshots are recreated terminal-output examples representing the application's expected test cases.

## ⚙️ How to Run the Project

### Step 1: Clone the Repository

```bash
git clone https://github.com/deepikaroshini2007/Automobile-Tune-Up-Organiser-Project.git
```

### Step 2: Open the Project Folder

```bash
cd Automobile-Tune-Up-Organiser-Project
```

### Step 3: Compile the C
