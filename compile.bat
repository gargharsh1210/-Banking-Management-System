@echo off
g++ -std=c++11 main.cpp account.cpp transaction.cpp password.cpp -o banking_system.exe
IF %ERRORLEVEL% EQU 0 (
    echo Compilation successful! You can now run banking_system.exe
) ELSE (
    echo Compilation failed.
)
pause
