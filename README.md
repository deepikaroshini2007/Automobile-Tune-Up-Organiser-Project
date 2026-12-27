 <div align="center">
  <img src="assets/automobile-banner.png" alt="Automobile Tune Up Organiser" width="100%">
</div>

<div align="center">

<img src="https://img.shields.io/badge/C-Programming-00599C?style=for-the-badge&logo=c&logoColor=white" alt="C Programming">
<img src="https://img.shields.io/badge/Semester-I-0078D4?style=for-the-badge" alt="Semester I">
<img src="https://img.shields.io/badge/Console-Application-1E90FF?style=for-the-badge" alt="Console Application">
<img src="https://img.shields.io/badge/File-Handling-0078D4?style=for-the-badge" alt="File Handling">

### DRIVE BETTER. SERVICE SMARTER.

**A Simple and Efficient Automobile Service Management System**

[Project Overview](#-project-overview) • [Features](#-key-features) • [Workflow](#-project-workflow) • [Screenshots](#-project-screenshots) • [How to Run](#-how-to-run)

</div>

---

## 🚗 Project Overview

**Automobile Tune Up Organiser** is a C-based console application developed as a Semester I mini project to simplify automobile service record management.

The system provides separate modules for customers and mechanics. Customers can register their vehicle details, select multiple services, and calculate service charges. Mechanics can log in to view and search customer service records.

The application uses C programming concepts and file handling to store and retrieve service information.

## 🎯 Problem Statement

Managing automobile service records manually can lead to data loss, calculation errors, and difficulty retrieving customer information.

This project provides a simple computerized solution to maintain vehicle service details, calculate service costs, and retrieve customer records efficiently.

## 💡 Project Objectives

- Simplify automobile service record management.
- Maintain customer and vehicle information.
- Allow customers to select multiple services.
- Calculate the total service cost automatically.
- Provide mechanics with access to customer service records.
- Store and retrieve records using file handling.

## ✨ Key Features

| Feature | Description |
|---|---|
| Customer Registration | Register customer and vehicle details. |
| Multiple Service Selection | Select more than one automobile service. |
| Automatic Cost Calculation | Calculate the total amount based on selected services. |
| Service Record Storage | Store customer details in a text file. |
| Vehicle Search | Search service records using vehicle number. |
| Mechanic Login | Password-protected mechanic module. |
| View All Records | Display all stored customer service records. |

## 🧩 System Modules

### 1. Customer Module

- Register customer details.
- Enter vehicle information.
- Select one or more automobile services.
- Calculate the total service charge.
- Display customer service details.
- Search records using vehicle number.

### 2. Mechanic Module

- Login using a password.
- View all customer service records.
- Search for a particular vehicle record.
- Access previously stored service details.

## 🔧 Available Services

| Service | Service Charge |
|---|---:|
| Oil Change | ₹500 |
| Engine Service | ₹1500 |
| Wheel Alignment | ₹800 |
| General Checkup | ₹300 |

*Customers can select multiple services, and the total charge is calculated automatically.*

## 🔄 Project Workflow

```mermaid
flowchart TD
    A([Start]) --> B[Main Menu]
    B --> C{Select Module}
    C -->|Customer| D[Customer Menu]
    C -->|Mechanic| E[Mechanic Login]
    D --> F[Register Customer]
    F --> G[Enter Vehicle Details]
    G --> H[Select Services]
    H --> I[Calculate Total Cost]
    I --> J[Save Record in Services.txt]
    J --> K[Display or Search Record]
    K --> B
    E --> L{Password Valid?}
    L -->|Yes| M[Mechanic Menu]
    L -->|No| E
    M --> N[View All Records / Search]
    N --> B
    B --> O([Exit])
```

## 🖥️ Project Screenshots

The following screenshots demonstrate the application's menu options and major operations.

### 01. Main Menu

![Main Menu](screenshots/01_main_menu_customer.png)

### 02. Customer Menu

![Customer Menu](screenshots/02_customer_menu.png)

### 03. Customer Registration and Multiple Service Selection

![Customer Registration](screenshots/03_add_customer_multiple_services.png)

### 04. Adding Another Customer

![Add Another Customer](screenshots/04_add_another_customer.png)

### 05. Display All Customer Service Records

![Display All Records](screenshots/05_display_all_customer_services.png)

### 06. Customer Search – Record Found

![Customer Search Found](screenshots/06_customer_search_found.png)

### 07. Customer Search – Record Not Found

![Customer Search Not Found](screenshots/07_customer_search_not_found.png)

### 08. Exit Customer Module

![Exit Customer Module](screenshots/08_exit_customer_module.png)

### 09. Mechanic Login – Invalid Password

![Wrong Password](screenshots/09_mechanic_login_wrong_password.png)

### 10. Mechanic Login – Successful Login

![Successful Login](screenshots/10_mechanic_login_success.png)

### 11. Mechanic – View All Service Records

![Mechanic View Records](screenshots/11_mechanic_view_all_services.png)

### 12. Mechanic Search – Record Not Found

![Mechanic Search Not Found](screenshots/12_mechanic_search_not_found.png)

### 13. Mechanic Search – Record Found

![Mechanic Search Found](screenshots/13_mechanic_search_found.png)

### 14. Exit Mechanic Module

![Exit Mechanic Module](screenshots/14_exit_mechanic_module.png)

### 15. Exit Application

![Exit Program](screenshots/15_exit_program.png)

> **Note:** Screenshots are recreated terminal-output examples representing the application's workflow.

## 🛠️ Technology Stack

| Technology
