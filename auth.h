#ifndef AUTH_H
#define AUTH_H

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>   // 🔥 IMPORTANT
using namespace std;

const string FILE_PATH = "D:/gov_exam_portal/credentials.txt";


// ================= SIGNUP =================
void signup() {
    ofstream file(FILE_PATH, ios::app);

    string username, password;

    cin.ignore();   // clear buffer

    cout << "\n===== SIGNUP =====\n";

    cout << "Enter Username: ";
    getline(cin, username);

    cout << "Enter Password: ";
    getline(cin, password);

    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    // 🔥 SAFE FORMAT USING |
    file << username << "|" << password << "|user\n";

    file.close();

    cout << "Signup Successful!\n";
}


// ================= LOGIN =================
string login(bool needsIgnore = true) {
    ifstream file(FILE_PATH);

    string username, password;
    string line, fileUser, filePass, role;

    if (needsIgnore)
        cin.ignore();

    cout << "\n===== LOGIN =====\n";

    cout << "Username: ";
    getline(cin, username);

    cout << "Password: ";
    getline(cin, password);

    if (!file) {
        cout << "File not found!\n";
        return "none";
    }

    // 🔥 READ LINE BY LINE (SAFE)
    while (getline(file, line)) {
        stringstream ss(line);

        getline(ss, fileUser, '|');
        getline(ss, filePass, '|');
        getline(ss, role, '|');

        if (username == fileUser && password == filePass) {
            cout << "Login Successful!\n";
            return role;
        }
    }

    cout << "Invalid Login!\n";
    return "none";
}

#endif