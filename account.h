#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
#include <cstdlib> // For system("cls") on Windows
#include <fstream>
#include <iomanip>
#include <cstring>
#include <windows.h> // For Sleep()

using namespace std;

// Function to display the account menu options
inline int option_account()
{
    system("cls"); // Clear screen for Windows
    cout << setw(50) << "ACCOUNT MENU" << endl;
    cout << "----------------------------------------" << endl;
    cout << "1. Create New Account" << endl;
    cout << "2. Search Account by Account Number" << endl;
    cout << "3. Update Account Details" << endl;
    cout << "4. Delete Account" << endl;
    cout << "5. Display All Accounts" << endl;
    cout << "6. Back to Main Menu" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Enter your choice: ";
    int input;
    cin >> input;
    return input;
}

// Account class definition
class Account
{
    long long account_no;
    char customer_name[50];
    char account_type[20]; // Savings or Current
    double balance;

public:
    // Default constructor
    Account()
    {
        account_no = 0;
        strcpy(customer_name, "");
        strcpy(account_type, "");
        balance = 0.0;
    }

    // Parameterized constructor for creating new accounts
    Account(long long acc_no, const char* name, const char* type, double bal)
    {
        account_no = acc_no;
        strcpy(customer_name, name);
        strcpy(account_type, type);
        balance = bal;
    }

    // Constructor for inputting details from user
    Account(int n) // Dummy parameter to differentiate from default constructor
    {
        system("cls"); // Clear screen for Windows
        cout << setw(50) << "CREATE NEW ACCOUNT" << endl;
        cout << "----------------------------------------" << endl;
        cout << "Enter Account Number: ";
        cin >> account_no;
        cout << "Enter Customer Name: ";
        cin.ignore(); // Clear buffer
        cin.getline(customer_name, 50);
        cout << "Enter Account Type (Savings/Current): ";
        cin >> account_type;
        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    // Display account details
    void display() const
    {
        cout << setw(15) << account_no
             << setw(25) << customer_name
             << setw(15) << account_type
             << setw(15) << fixed << setprecision(2) << balance << endl;
    }

    // Getters
    long long get_account_no() const { return account_no; }
    double get_balance() const { return balance; }

    // Setters for balance (for deposit/withdrawal)
    void deposit(double amount) { balance += amount; }
    void withdraw(double amount) { balance -= amount; }

    // Friend functions for file operations
    friend int search_account(long long acc_no);
    friend void write_account();
    friend void display_all_accounts();
    friend void update_account();
    friend void delete_account();
    friend void get_account_menu();
};

// Function prototypes for account management
void write_account();
int search_account(long long acc_no);
void display_all_accounts();
void update_account();
void delete_account();
void get_account_menu();

#endif // ACCOUNT_H
