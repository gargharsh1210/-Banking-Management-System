#include "password.h"

// Function to check username and password against stored credentials
int check_pass(const char* input_user, const char* input_pass)
{
    ifstream fin("password.dat");
    if (!fin)
    {
        // If password.dat doesn't exist, create a default one
        ofstream fout("password.dat");
        fout << "admin\nadmin\n"; // Default username and password
        fout.close();
        fin.open("password.dat");
    }

    char stored_user[20], stored_pass[20];
    fin >> stored_user >> stored_pass;
    fin.close();

    if (strcmp(input_user, stored_user) == 0 && strcmp(input_pass, stored_pass) == 0)
    {
        return 1; // Authentication successful
    }
    else
    {
        return 0; // Authentication failed
    }
}

// Function to write/reset password
void write_pass()
{
    system("cls"); // Clear screen for Windows
    cout << setw(50) << "RESET PASSWORD" << endl;
    cout << "----------------------------------------" << endl;
    ofstream fout("password.dat");
    char new_user[20], new_pass[20];
    cout << "Enter new username: ";
    cin >> new_user;
    cout << "Enter new password: ";
    cin >> new_pass;
    fout << new_user << "\n" << new_pass << "\n";
    fout.close();
    cout << "\nPassword reset successfully!\n";
    Sleep(2000); // Sleep for 2 seconds (milliseconds)
}
