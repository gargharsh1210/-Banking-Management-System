#include "transaction.h"
#include <windows.h> // For Sleep()

// Function to get current date in DD-MM-YYYY format
void get_current_date(char* date_str)
{
    time_t now = time(0);
    tm* ltm = localtime(&now);
    sprintf(date_str, "%02d-%02d-%04d", ltm->tm_mday, 1 + ltm->tm_mon, 1900 + ltm->tm_year);
}

// Function to record a transaction (deposit or withdrawal)
void record_transaction(long long acc_no, const char* type, double amount)
{
    ofstream fout("transaction.dat", ios::binary | ios::app);
    char current_date[15];
    get_current_date(current_date);
    Transaction trans(acc_no, type, amount, current_date);
    fout.write((char *)&trans, sizeof(Transaction));
    fout.close();
}

// Function to view transaction history for all accounts
void view_transaction_history()
{
    ifstream fin("transaction.dat", ios::binary);
    if (!fin)
    {
        cout << "Error: Transaction file not found!\n";
        return;
    }
    system("cls"); // Clear screen for Windows
    cout << setw(50) << "TRANSACTION HISTORY" << endl;
    cout << "----------------------------------------------------------------------" << endl;
    cout << setw(15) << "Account No."
         << setw(15) << "Type"
         << setw(15) << "Amount"
         << setw(15) << "Date" << endl;
    cout << "----------------------------------------------------------------------" << endl;
    Transaction trans;
    while (fin.read((char *)&trans, sizeof(Transaction)))
    {
        trans.display();
    }
    fin.close();
    Sleep(3000); // Sleep for 3 seconds (milliseconds)
}

// Main menu for transaction operations
void get_transaction_menu()
{
    while (true)
    {
        int choice = option_transaction();
        switch (choice)
        {
        case 1: // Deposit
        {
            long long acc_no;
            double amount;
            system("cls"); // Clear screen for Windows
            cout << setw(50) << "DEPOSIT FUNDS" << endl;
            cout << "----------------------------------------" << endl;
            cout << "Enter Account Number: ";
            cin >> acc_no;
            cout << "Enter Amount to Deposit: ";
            cin >> amount;

            fstream file("account.dat", ios::binary | ios::in | ios::out);
            if (!file)
            {
                cout << "Error: Account file not found!\n";
                break;
            }
            Account acc;
            bool found = false;
            while (file.read((char *)&acc, sizeof(Account)))
            {
                if (acc.get_account_no() == acc_no)
                {
                    acc.deposit(amount);
                    long pos = (-1) * static_cast<long>(sizeof(Account));
                    file.seekp(pos, ios::cur);
                    file.write((char *)&acc, sizeof(Account));
                    record_transaction(acc_no, "Deposit", amount);
                    cout << "\nDeposit successful! New balance: " << fixed << setprecision(2) << acc.get_balance() << endl;
                    found = true;
                    break;
                }
            }
            file.close();
            if (!found)
                cout << "\nAccount with number " << acc_no << " not found.\n";
            Sleep(2000); // Sleep for 2 seconds (milliseconds)
            break;
        }
        case 2: // Withdraw
        {
            long long acc_no;
            double amount;
            system("cls"); // Clear screen for Windows
            cout << setw(50) << "WITHDRAW FUNDS" << endl;
            cout << "----------------------------------------" << endl;
            cout << "Enter Account Number: ";
            cin >> acc_no;
            cout << "Enter Amount to Withdraw: ";
            cin >> amount;

            fstream file("account.dat", ios::binary | ios::in | ios::out);
            if (!file)
            {
                cout << "Error: Account file not found!\n";
                break;
            }
            Account acc;
            bool found = false;
            while (file.read((char *)&acc, sizeof(Account)))
            {
                if (acc.get_account_no() == acc_no)
                {
                    if (acc.get_balance() >= amount)
                    {
                        acc.withdraw(amount);
                        long pos = (-1) * static_cast<long>(sizeof(Account));
                        file.seekp(pos, ios::cur);
                        file.write((char *)&acc, sizeof(Account));
                        record_transaction(acc_no, "Withdraw", amount);
                        cout << "\nWithdrawal successful! New balance: " << fixed << setprecision(2) << acc.get_balance() << endl;
                        found = true;
                    }
                    else
                    {
                        cout << "\nInsufficient balance!\n";
                    }
                    break;
                }
            }
            file.close();
            if (!found)
                cout << "\nAccount with number " << acc_no << " not found.\n";
            Sleep(2000); // Sleep for 2 seconds (milliseconds)
            break;
        }
        case 3:
            view_transaction_history();
            break;
        case 4:
            return; // Go back to main menu
        default:
            cout << "\nInvalid choice. Please try again.\n";
            Sleep(1000); // Sleep for 1 second (milliseconds)
            break;
        }
    }
}
