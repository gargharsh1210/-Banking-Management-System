#include <iostream>
#include <cstdlib> // For system("cls") on Windows
#include <iomanip>
#include <windows.h> // For Sleep()
#include "account.h"
#include "transaction.h"
#include "password.h"

using namespace std;

// Function for user authentication
int authentication()
{
    char input_user[20], input_pass[20];
    int i;
    for (i = 0; i < 3; i++)
    {
        system("cls"); // Clear screen for Windows
        cout << setw(80) << "WELCOME TO BANKING MANAGEMENT SYSTEM" << endl;
        Sleep(1000); // Sleep for 1 second (milliseconds)
        system("cls"); // Clear screen for Windows
        cout << setw(80) << "ENTER USERNAME" << endl;
        cout << setw(69) << " ";
        cin >> input_user;
        cout << setw(80) << "ENTER PASSWORD" << endl;
        cout << setw(69) << " ";
        cin >> input_pass;
        int res_check_pass = check_pass(input_user, input_pass);
        if (res_check_pass == 1)
            break;
        else
        {
            system("cls"); // Clear screen for Windows
            cout << setw(80) << "WRONG CREDENTIALS" << endl;
            Sleep(1000); // Sleep for 1 second (milliseconds)
        }
    }
    if (i == 3)
    {
        cout << "\n\nYOU FAILED TO ENTER CORRECT CREDENTIALS SO YOU CAN'T CONTINUE" << endl;
        return 0;
    }
    else
        return 1;
}

// Function to display main menu options
int option_main()
{
    system("cls"); // Clear screen for Windows
    cout << setw(50) << "MAIN MENU" << endl;
    cout << "----------------------------------------" << endl;
    cout << "1. Account Management" << endl;
    cout << "2. Transaction Management" << endl;
    cout << "3. Reset Admin Password" << endl;
    cout << "4. Exit" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Enter your choice: ";
    int input;
    cin >> input;
    return input;
}

// Main menu handler
void get_main_menu()
{
    while (true)
    {
        int input = option_main();
        switch (input)
        {
        case 1:
            get_account_menu();
            break;
        case 2:
            get_transaction_menu();
            break;
        case 3:
            write_pass();
            break;
        case 4:
            goto end_program;
        default:
            cout << "\nInvalid choice. Please try again.\n";
            Sleep(1000); // Sleep for 1 second (milliseconds)
            break;
        }
    }

end_program:
    system("cls"); // Clear screen for Windows
    Sleep(1000); // Sleep for 1 second (milliseconds)
    cout << setw(80) << "LOGGING OUT" << endl;
    Sleep(1000); // Sleep for 1 second (milliseconds)
    system("cls"); // Clear screen for Windows
    cout << setw(80) << "THANK YOU FOR USING BANKING MANAGEMENT SYSTEM" << endl;
    Sleep(2000); // Sleep for 2 seconds (milliseconds)
}

int main()
{
    int out_authen = authentication();
    if (out_authen == 0)
    {
        exit(0);
    }

    system("cls"); // Clear screen for Windows
    Sleep(1000); // Sleep for 1 second (milliseconds)
    cout << setw(80) << "Starting the application..." << endl;
    Sleep(1000); // Sleep for 1 second (milliseconds)
    get_main_menu();

    return 0;
}
