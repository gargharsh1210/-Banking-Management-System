# 🏦 Banking Management System

A console-based Banking Management System developed in C++ that allows users to manage bank accounts, perform transactions, and maintain customer records through a menu-driven interface.

## 📌 Features

- 🔐 User Authentication System
- ➕ Create New Bank Account
- 📋 Display All Accounts
- ✏️ Update Existing Account Details
- ❌ Delete Account
- 💰 Deposit Money
- 💸 Withdraw Money
- 📊 View Transaction History
- 💾 Persistent Data Storage using File Handling

## 🛠️ Technologies Used

- C++
- Object-Oriented Programming (OOP)
- File Handling
- Standard Template Library (STL)
- Windows Console Application

## 📂 Project Structure

```text
Banking-Management-System/
│
├── main.cpp
├── account.cpp
├── account.h
├── transaction.cpp
├── transaction.h
├── password.cpp
├── password.h
├── README.md
└── compile.bat
```

## 🚀 How to Run

### Clone Repository

```bash
git clone https://github.com/gargharsh1210/-Banking-Management-System.git
cd -Banking-Management-System
```

### Compile

```bash
g++ -std=c++17 main.cpp account.cpp password.cpp transaction.cpp -o bank
```

### Run

```bash
./bank
```

or on Windows:

```powershell
.\bank.exe
```

## 🔑 Default Login Credentials

If no password file exists, the application automatically creates one with:

```text
Username: admin
Password: admin
```

## 📸 Functionalities

### Account Management
- Create new bank accounts
- Modify account information
- Delete accounts
- View account records

### Transactions
- Deposit funds
- Withdraw funds
- Maintain transaction records

### Security
- Username and password authentication
- Credential verification before accessing the system

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Object-Oriented Programming in C++
- File Handling and Data Persistence
- Modular Programming using Header Files
- Menu-Driven Application Development
- Basic Banking System Design

## 🔮 Future Improvements

- Auto-generated Account Numbers
- Change Password Feature
- Transaction Timestamps
- Fund Transfer Between Accounts
- Interest Calculation Module
- Database Integration (MySQL/SQLite)
- Graphical User Interface (GUI)

## 👨‍💻 Author

**Harsh Garg**

B.Tech Student | Delhi Technological University (DTU)

GitHub: https://github.com/gargharsh1210

---

⭐ If you found this project useful, consider giving it a star.
