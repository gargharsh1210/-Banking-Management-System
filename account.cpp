#include "account.h"
#include <windows.h> // For Sleep()

// Function to write a new account to the file
void write_account()
{
    ofstream fout("account.dat", ios::binary | ios::app);
    char permit;
    do
    {
        Account acc(1); // Use the constructor that prompts for input
        fout.write((char *)&acc, sizeof(Account));
        cout << "\nDo you want to enter more account data? (y/n): ";
        cin >> permit;
    } while (permit == 'y' || permit == 'Y');
    fout.close();
}

// Function to search for an account by account number
int search_account(long long acc_no)
{
    ifstream fin("account.dat", ios::binary);
    if (!fin)
    {
        cout << "Error: Account file not found!\n";
        return 0;
    }
    Account acc;
    int found = 0;
    while (fin.read((char *)&acc, sizeof(Account)))
    {
        if (acc.get_account_no() == acc_no)
        {
            cout << "\nAccount Found:\n";
            cout << setw(15) << "Account No."
                 << setw(25) << "Customer Name"
                 << setw(15) << "Account Type"
                 << setw(15) << "Balance" << endl;
            cout << "----------------------------------------------------------------------" << endl;
            acc.display();
            found = 1;
            break;
        }
    }
    fin.close();
    if (found == 0)
        cout << "\nAccount with number " << acc_no << " not found." << endl;
    return found;
}

// Function to display all accounts
void display_all_accounts()
{
    ifstream fin("account.dat", ios::binary);
    if (!fin)
    {
        cout << "Error: Account file not found!\n";
        return;
    }
    system("cls"); // Clear screen for Windows
    cout << setw(50) << "ALL ACCOUNT HOLDERS LIST" << endl;
    cout << "----------------------------------------------------------------------" << endl;
    cout << setw(15) << "Account No."
         << setw(25) << "Customer Name"
         << setw(15) << "Account Type"
         << setw(15) << "Balance" << endl;
    cout << "----------------------------------------------------------------------" << endl;
    Account acc;
    while (fin.read((char *)&acc, sizeof(Account)))
    {
        acc.display();
    }
    fin.close();
    Sleep(3000); // Sleep for 3 seconds (milliseconds)
}

// Function to update an account
void update_account()
{
    long long acc_no;
    system("cls"); // Clear screen for Windows
    cout << setw(50) << "UPDATE ACCOUNT" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Enter the account number to update: ";
    cin >> acc_no;

    fstream file("account.dat", ios::binary | ios::in | ios::out);
    if (!file)
    {
        cout << "Error: Account file not found!\n";
        return;
    }

    Account acc;
    bool found = false;
    while (file.read((char *)&acc, sizeof(Account)))
    {
        if (acc.get_account_no() == acc_no)
        {
            cout << "\nAccount Found. Enter new details:\n";
            cout << "Enter Customer Name: ";
            cin.ignore();
            cin.getline(acc.customer_name, 50);
            cout << "Enter Account Type (Savings/Current): ";
            cin >> acc.account_type;
            cout << "Enter Balance: ";
            cin >> acc.balance;

            long pos = (-1) * static_cast<long>(sizeof(Account));
            file.seekp(pos, ios::cur); // Go back to the beginning of the record
            file.write((char *)&acc, sizeof(Account));
            cout << "\nAccount updated successfully!\n";
            found = true;
            break;
        }
    }
    file.close();
    if (!found)
        cout << "\nAccount with number " << acc_no << " not found.\n";
    Sleep(2000); // Sleep for 2 seconds (milliseconds)
}

// Function to delete an account
void delete_account()
{
    long long acc_no;
    system("cls"); // Clear screen for Windows
    cout << setw(50) << "DELETE ACCOUNT" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Enter the account number to delete: ";
    cin >> acc_no;

    ifstream fin("account.dat", ios::binary);
    if (!fin)
    {
        cout << "Error: Account file not found!\n";
        return;
    }

    ofstream fout("temp.dat", ios::binary);
    Account acc;
    bool found = false;
    while (fin.read((char *)&acc, sizeof(Account)))
    {
        if (acc.get_account_no() != acc_no)
        {
            fout.write((char *)&acc, sizeof(Account));
        }
        else
        {
            found = true;
        }
    }
    fin.close();
    fout.close();
    remove("account.dat");
    rename("temp.dat", "account.dat");

    if (found)
        cout << "\nAccount deleted successfully!\n";
    else
        cout << "\nAccount with number " << acc_no << " not found.\n";
    Sleep(2000); // Sleep for 2 seconds (milliseconds)
}

// Main menu for account operations
void get_account_menu()
{
    while (true)
    {
        int choice = option_account();
        switch (choice)
        {
        case 1:
            write_account();
            break;
        case 2:
            long long acc_num_search;
            system("cls"); // Clear screen for Windows
            cout << setw(50) << "SEARCH ACCOUNT" << endl;
            cout << "----------------------------------------" << endl;
            cout << "Enter account number to search: ";
            cin >> acc_num_search;
            search_account(acc_num_search);
            Sleep(2000); // Sleep for 2 seconds (milliseconds)
            break;
        case 3:
            update_account();
            break;
        case 4:
            delete_account();
            break;
        case 5:
            display_all_accounts();
            break;
        case 6:
            return; // Go back to main menu
        default:
            cout << "\nInvalid choice. Please try again.\n";
            Sleep(1000); // Sleep for 1 second (milliseconds)
            break;
        }
    }
}
