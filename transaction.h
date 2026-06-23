#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <iostream>
#include <cstdlib> // For system("cls") on Windows
#include <fstream>
#include <iomanip>
#include <cstring>
#include <windows.h> // For Sleep()
#include "account.h"

using namespace std;

// Function to display the transaction menu options
inline int option_transaction()
{
    cout << "\033[2J\033[1;1H"; // Clear screen
    cout << setw(50) << "TRANSACTION MENU" << endl;
    cout << "----------------------------------------" << endl;
    cout << "1. Deposit Funds" << endl;
    cout << "2. Withdraw Funds" << endl;
    cout << "3. View Transaction History" << endl;
    cout << "4. Back to Main Menu" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Enter your choice: ";
    int input;
    cin >> input;
    return input;
}

// Transaction class definition
class Transaction
{
    long long account_no;
    char type[10]; // "Deposit" or "Withdrawal"
    double amount;
    char date[15]; // Format: DD-MM-YYYY

public:
    // Default constructor
    Transaction()
    {
        account_no = 0;
        strcpy(type, "");
        amount = 0.0;
        strcpy(date, "");
    }

    // Parameterized constructor
    Transaction(long long acc_no, const char* trans_type, double amt, const char* trans_date)
    {
        account_no = acc_no;
        strcpy(type, trans_type);
        amount = amt;
        strcpy(date, trans_date);
    }

    // Display transaction details
    void display() const
    {
        cout << setw(15) << account_no
             << setw(15) << type
             << setw(15) << fixed << setprecision(2) << amount
             << setw(15) << date << endl;
    }

    // Getters
    long long get_account_no() const { return account_no; }

    // Friend functions for file operations
    friend void record_transaction(long long acc_no, const char* type, double amount);
    friend void view_transaction_history();
    friend void get_transaction_menu();
};

// Function prototypes for transaction management
void record_transaction(long long acc_no, const char* type, double amount);
void view_transaction_history();
void get_transaction_menu();

#endif // TRANSACTION_H
