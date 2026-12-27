 <div align="center">

<img src="https://img.shields.io/badge/AUTOMOTIVE-SERVICE%20MANAGEMENT-0B1F3A?style=for-the-badge&labelColor=2563EB" />

# AUTOMOBILE TUNE UP ORGANISER

### DRIVE BETTER. SERVICE SMARTER.

**A C Programming Mini Project | Semester I**

*A simple and organised solution for managing automobile service records, customer details and service charges.*

<br>

![C Programming](https://img.shields.io/badge/C_PROGRAMMING-2563EB?style=for-the-badge&logo=c&logoColor=white)
![Semester I](https://img.shields.io/badge/SEMESTER-I-0B1F3A?style=for-the-badge)
![Console Application](https://img.shields.io/badge/CONSOLE_APPLICATION-1D4ED8?style=for-the-badge)
![File Handling](https://img.shields.io/badge/FILE_HANDLING-334155?style=for-the-badge)

---

**A SIMPLE SOLUTION FOR SMARTER VEHICLE SERVICE MANAGEMENT**

</div>

<table>
<tr>
<td align="center" width="50%">

### 02

**SYSTEM MODULES**

Customer & Mechanic

</td>
<td align="center" width="50%">

### 04

**SERVICE CATEGORIES**

Automobile Services

</td>
</tr>
<tr>
<td align="center" width="50%">

### C

**PROGRAMMING LANGUAGE**

C Language

</td>
<td align="center" width="50%">

### TXT

**DATA STORAGE**

File Handling

</td>
</tr>
</table>

---

## <span style="color:#2563EB">01 / PROJECT OVERVIEW</span>

**Automobile Tune Up Organiser** is a C-based mini project developed to simplify the basic operations involved in an automobile service centre.

The application provides separate interfaces for customers and mechanics. Customers can register their vehicle details, select multiple services and view their service information. Mechanics can access service records, view customer details and search for specific vehicles through a password-protected login.

The project demonstrates how fundamental C programming concepts can be applied to a real-world service management scenario.

> **PROJECT VISION**
>
> Organising vehicle service information through a simple, structured and user-friendly console application.

---

## <span style="color:#2563EB">02 / THE PROBLEM</span>

Managing vehicle service information manually can become difficult when customer records, selected services and service charges need to be maintained.

**Key challenges**

- Maintaining customer and vehicle information.
- Recording multiple services for a single vehicle.
- Calculating the total service cost.
- Retrieving previous service details.
- Providing organised access to service records.

**OUR APPROACH**

A simple console-based application that brings these basic operations together in one system.

---

## <span style="color:#2563EB">03 / PROJECT OBJECTIVES</span>

- Develop a simple automobile service management application.
- Maintain customer and vehicle information.
- Allow customers to select multiple services.
- Calculate service charges automatically.
- Store service records using file handling.
- Provide mechanics with a separate login interface.
- Enable searching and viewing of stored records.

---

## <span style="color:#2563EB">04 / SYSTEM CAPABILITIES</span>

| Capability | Description |
|---|---|
| Customer Registration | Records customer and vehicle details. |
| Multiple Service Selection | Allows customers to choose multiple services. |
| Cost Calculation | Calculates the total charge. |
| Record Display | Displays saved customer service details. |
| Vehicle Search | Searches records using vehicle number. |
| Mechanic Login | Provides password-protected access. |
| Service History | Allows mechanics to view and search records. |
| File Storage | Maintains records in `Services.txt`. |

---

## <span style="color:#2563EB">05 / SYSTEM MODULES</span>

### <img src="https://img.shields.io/badge/MODULE-01-2563EB?style=flat-square" /> CUSTOMER MODULE

The customer module handles customer-side operations.

**Available operations**

1. Register customer details.
2. Enter vehicle information.
3. Select one or multiple automobile services.
4. Calculate the total service cost.
5. Display customer service records.
6. Search records using the vehicle number.
7. Exit the customer module.

### <img src="https://img.shields.io/badge/MODULE-02-0B1F3A?style=flat-square" /> MECHANIC MODULE

The mechanic module provides access to stored service information through password-protected login.

**Available operations**

1. Mechanic authentication.
2. View all customer service records.
3. Search for a vehicle using its registration number.
4. View matching service information.
5. Exit the mechanic module.

---

## <span style="color:#2563EB">06 / SERVICE DIRECTORY</span>

The application includes the following automobile services:

| Service | Service Charge |
|---|---:|
| Oil Change | ₹500 |
| Engine Service | ₹1,500 |
| Wheel Alignment | ₹800 |
| General Checkup | ₹300 |

<div align="center">

### SERVICE COST CALCULATION

**TOTAL COST = SUM OF ALL SELECTED SERVICE CHARGES**

</div>

---

## <span style="color:#2563EB">07 / SYSTEM WORKFLOW</span>

The following flowchart represents the overall working process of the application.

```mermaid
flowchart TD
    A([Start]) --> B[Main Menu]
    B --> C{Select Module}

    C -->|Customer| D[Customer Menu]
    C -->|Mechanic| E[Mechanic Login]
    C -->|Exit| Z([End])

    D --> F{Customer Operation}
    F -->|Register| G[Enter Customer and Vehicle Details]
    G --> H[Select Multiple Services]
    H --> I[Calculate Total Cost]
    I --> J[Save Record in Services.txt]
    J --> D

    F -->|Display| K[Display
