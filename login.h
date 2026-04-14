#ifndef LOGIN_H
#define LOGIN_H
#include <iostream>
#include <string>
using namespace std;

bool login() {
    string username, password;

    cout << "\n===== LOGIN PAGE =====\n";
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    if (username == "admin" && password == "1234") {
        cout << "Login Successful!\n";
        return true;
    }
    cout << "Invalid Login!\n";
    return false;
}

#endif