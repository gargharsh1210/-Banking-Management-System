#ifndef PASSWORD_H
#define PASSWORD_H

#include <iostream>
#include <cstdlib> // For system("cls") on Windows
#include <fstream>
#include <cstring>
#include <iomanip>
#include <windows.h> // For Sleep()

using namespace std;

// Function to check username and password
int check_pass(const char* input_user, const char* input_pass);

// Function to write/reset password
void write_pass();

#endif // PASSWORD_H
