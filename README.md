
<div align="center">

<h1>🚗 AUTOMOBILE TUNE UP ORGANISER</h1>

<h3>DRIVE BETTER. SERVICE SMARTER.</h3>

<img src="assets/automobile-banner.png" alt="Automobile Tune Up Organiser Banner" width="75%">

<p>
<strong>C PROGRAMMING</strong> ◆
<strong>SEMESTER I</strong> ◆
<strong>CONSOLE APPLICATION</strong> ◆
<strong>FILE HANDLING</strong>
</p>

<p><em>A Smart and Simple Automobile Service Management System</em></p>

</div>

---

## 🔷 01. PROJECT OVERVIEW

**Automobile Tune Up Organiser** is a C programming mini project developed to simplify automobile service management.

The application maintains customer details, vehicle information, selected services, and service charges. It provides two separate modules for customers and mechanics through a simple menu-driven console interface.

This project demonstrates the practical implementation of fundamental C programming concepts, including structures, functions, searching, and file handling.

---

## 🎯 02. PROJECT OBJECTIVES

- Maintain customer and vehicle information.
- Allow customers to select multiple automobile services.
- Calculate service charges automatically.
- Store service records using file handling.
- Enable mechanics to view and search customer records.
- Provide an organised automobile service management system.

---

## ✨ 03. KEY FEATURES

### 👤 CUSTOMER MODULE

| Feature | Description |
|---|---|
| Customer Registration | Enter customer details |
| Vehicle Details | Maintain vehicle information |
| Service Selection | Select multiple services |
| Cost Calculation | Calculate total charges |
| Display Records | View customer service details |
| Search Records | Search using vehicle number |

### 🔧 MECHANIC MODULE

| Feature | Description |
|---|---|
| Secure Login | Password-protected access |
| View Records | Display all service records |
| Search Records | Find records using vehicle number |
| Service History | View matching customer details |
| Login Validation | Handle incorrect passwords |

---

## 🛠️ 04. AVAILABLE AUTOMOBILE SERVICES

| S.No. | Service Name | Price |
|:---:|---|---:|
| 01 | Oil Change | ₹500 |
| 02 | Engine Service | ₹1500 |
| 03 | Wheel Alignment | ₹800 |
| 04 | General Checkup | ₹300 |

---

## 🔄 05. SYSTEM WORKFLOW

The application follows a menu-driven workflow with two main modules: Customer and Mechanic.

```mermaid
flowchart TD
    A([START]) --> B[MAIN MENU]
    B --> C{Choose Module}

    C -->|Customer| D[CUSTOMER MENU]
    C -->|Mechanic| E[MECHANIC LOGIN]

    D --> F[Register Customer]
    F --> G[Enter Customer and Vehicle Details]
    G --> H[Select Multiple Services]
    H --> I[Calculate Total Charges]
    I --> J[Save Records in Services.txt]

    D --> K[Display / Search Records]

    E --> L{Valid Password?}
    L -->|Yes| M[MECHANIC MENU]
    L -->|No| N[Display Login Error]

    M --> O[View All Service Records]
    M --> P[Search Customer Record]

    J --> Q([EXIT])
    K --> Q
    N --> Q
    O --> Q
    P --> Q
```

---

## 💻 06. TECHNOLOGIES & CONCEPTS

### Technologies Used

| Technology | Purpose |
|---|---|
| C Programming | Application development |
| GCC Compiler | Compilation and execution |
| File Handling | Record storage |
| Text File | Maintaining service records |

### Programming Concepts

- Structures
- Functions
- Arrays
- Loops
- Conditional Statements
- String Handling
- File Handling
- Searching
- Menu-driven Programming

---

## 📂 07. PROJECT STRUCTURE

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

---

## 📸 08. PROJECT SCREENSHOTS

The following screenshots illustrate the different modules and test cases of the application.

### 👤 CUSTOMER MODULE

**01. Main Menu**

![Main Menu](screenshots/01_main_menu_customer.png)

**02. Customer Menu**

![Customer Menu](screenshots/02_customer_menu.png)

**03. Add Customer with Multiple Services**

![Add Customer](screenshots/03_add_customer_multiple_services.png)

**04. Add Another Customer**

![Add Another Customer](screenshots/04_add_another_customer.png)

**05. Display All Customer Services**

![Display All Services](screenshots/05_display_all_customer_services.png)

**06. Customer Search – Record Found**

![Customer Search Found](screenshots/06_customer_search_found.png)

**07. Customer Search – Record Not Found**

![Customer Search Not Found](screenshots/07_customer_search_not_found.png)

**08. Exit Customer Module**

![Exit Customer Module](screenshots/08_exit_customer_module.png)

### 🔧 MECHANIC MODULE

**09. Mechanic Login – Incorrect Password**

![Wrong Password](screenshots/09_mechanic_login_wrong_password.png)

**10. Mechanic Login – Successful Login**

![Successful Login](screenshots/10_mechanic_login_success.png)

**11. Mechanic View All Services**

![View All Services](screenshots/11_mechanic_view_all_services.png)

**12. Mechanic Search – Record Not Found**

![Mechanic Search Not Found](screenshots/12_mechanic_search_not_found.png)

**13. Mechanic Search – Record Found**

![Mechanic Search Found](screenshots/13_mechanic_search_found.png)

**14. Exit Mechanic Module**

![Exit Mechanic Module](screenshots/14_exit_mechanic_module.png)

### 🏁 PROGRAM EXIT

**15. Exit Program**

![Exit Program](screenshots/15_exit_program.png)

---

## ⚙️ 09. HOW TO RUN THE PROJECT

### Step 1: Clone the Repository

```bash
git clone https://github.com/deepikaroshini2007/Automobile-Tune-Up-Organiser-Project.git
```

### Step 2: Open the Project Folder

```bash
cd Automobile-Tune-Up-Organiser-Project
```

### Step 3: Compile the Program

```bash
gcc automobile_tune_up_organiser.c -o automobile
```

### Step 4: Execute the Program

**Windows**

```bash
automobile.exe
```

**Linux / macOS**

```bash
./automobile
```

---

## 📁 10. DATA MANAGEMENT

The application uses a text file named `Services.txt` to store automobile service records.

File handling allows the program to save, retrieve, and display previously stored customer service information.

---

## ⭐ 11. PROJECT HIGHLIGHTS

- Simple and user-friendly console interface.
- Separate customer and mechanic modules.
- Multiple service selection.
- Automatic service charge calculation.
- Vehicle-number-based record searching.
- File-based record storage.
- Password-protected mechanic access.

---

## 🚀 12. FUTURE ENHANCEMENTS

- Database integration.
- Graphical User Interface.
- Online appointment booking.
- Digital payment integration.
- Automated service reminders.
- Customer service history dashboard.

---

## 👩‍💻 13. PROJECT TEAM

**SEMESTER I MINI PROJECT**

| S.No. | Team Member |
|:---:|---|
| 01 | Bhagya Sree B |
| 02 | Deepika S |
| 03 | Divya Bharathi S |

---

## 🎓 14. PROJECT DETAILS

| Category | Details |
|---|---|
| Project Title | Automobile Tune Up Organiser |
| Project Type | Semester I Mini Project |
| Programming Language | C |
| Domain | Automobile Service Management |
| Application Type | Console-Based |

---

## 🏁 15. CONCLUSION

The **Automobile Tune Up Organiser** demonstrates the practical application of fundamental C programming concepts in an automobile service management scenario.

The project provides an organised approach to managing customer details, vehicle information, service selections, and service records.

It also helps strengthen programming knowledge, logical thinking, and problem-solving skills through practical implementation.

---

<p align="center">

**🚗 DRIVE BETTER. SERVICE SMARTER.**

*Made with ❤️ using C Programming*

Automobile Tune Up Organiser | Semester I Mini Project

</p>
