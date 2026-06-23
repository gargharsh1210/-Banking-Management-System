# 🏦 Banking Management System (C++)

A console-based **Banking Management System** developed using **C++**, **Object-Oriented Programming (OOP)** concepts, and **File Handling**.
This project helps manage banking operations such as account creation, deposits, withdrawals, balance inquiry, and password-based authentication.

The system stores records using `.dat` files for persistent data storage and provides a menu-driven interface for easy interaction.

---

## Features

*   💰 Create new bank accounts
*   💳 Deposit funds into accounts
*    withdrawing funds from accounts
*   🔍 Check account balance
*   🔐 Password authentication system
*   💾 File handling using `.dat` files for persistent storage
*   🧾 Update and delete account records
*   📂 Separate modules for accounts, transactions, and authentication

---

## Technologies Used

*   **C++**
*   **Object-Oriented Programming (OOP)**
*   **File Handling**
*   **Binary File Storage (.dat files)**
*   **Console-based UI**

---

## Folder Structure

```bash
Banking-Management-System/
│
├── main.cpp             # Main program entry point
├── account.cpp          # Account management module
├── account.h
├── transaction.cpp      # Transaction management module
├── transaction.h
├── password.cpp         # Authentication system
├── password.h
│
├── account.dat          # Account records storage
├── transaction.dat      # Transaction records storage
├── password.dat         # Login credentials storage
│
└── README.md
```

---

## How to Compile and Run

### 🔹 Compilation and Running (Windows)

To compile and run the program on Windows, navigate to the `Banking-Management-System` directory in your command prompt and execute the `compile.bat` file:

```bash
compile.bat
```

This will create an executable named `banking_system.exe`. You can then run it using:

```bash
banking_system.exe
```

### 🔹 Compilation and Running (Linux/macOS)

For Linux or macOS, use g++:

```bash
g++ main.cpp account.cpp transaction.cpp password.cpp -o banking_system
./banking_system
```

---

## Modules Overview

### 💰 Account Management

*   Create accounts
*   Search accounts by account number
*   Update account records
*   Delete accounts

Implemented using binary file handling in `account.dat`.

### 💸 Transaction Management

*   Deposit funds
*   Withdraw funds
*   View transaction history

Transaction records are maintained in `transaction.dat`.

### 🔐 Authentication System

*   Username/password verification
*   Password reset functionality
*   Credentials stored in `password.dat`

Authentication is handled using file-based credential checking.

---

## Future Improvements

*   GUI-based interface using Qt or GTK
*   Database integration (MySQL/SQLite)
*   Interest calculation for savings accounts
*   Loan management
*   Admin and customer roles
*   Improved password encryption
*   Better error handling and validation

---

## ⭐ GitHub Tip

If you like this project, consider giving it a **star ⭐** on GitHub to support the work!
