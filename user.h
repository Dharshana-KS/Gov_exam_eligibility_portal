#ifndef USER_H
#define USER_H

#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>
using namespace std;

// VIEW USERS
void viewUsers() {
    ifstream file("users.txt");
    string line;

    cout << "\n===== ALL USERS =====\n";

    if (!file) {
        cout << "No data found!\n";
        return;
    }

    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}

// SEARCH USER (EXACT FIELD MATCH)
void searchUser() {
    ifstream file("users.txt");
    string line, keyword;
    bool found = false;

    cin.ignore(1000, '\n');
    cout << "Enter keyword (age / qualification / category): ";
    getline(cin, keyword);

    cout << "\n===== SEARCH RESULTS =====\n";

    if (!file) {
        cout << "File not found!\n";
        return;
    }

    while (getline(file, line)) {
        if (line.find("Age: " + keyword) != string::npos ||
            line.find("Qualification: " + keyword) != string::npos ||
            line.find("Category: " + keyword) != string::npos) {
            cout << line << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No matching user found!\n";

    file.close();
}

// DELETE USER (SAFE MATCH)
void deleteUser() {
    ifstream file("users.txt");
    ofstream temp("temp.txt");
    string line, keyword;
    bool found = false;

    cin.ignore(1000, '\n');
    cout << "Enter exact value to delete: ";
    getline(cin, keyword);

    if (!file) {
        cout << "File not found!\n";
        return;
    }

    while (getline(file, line)) {
        if (line.find("Age: " + keyword) == string::npos &&
            line.find("Qualification: " + keyword) == string::npos &&
            line.find("Category: " + keyword) == string::npos) {
            temp << line << endl;
        } else {
            found = true;
        }
    }

    file.close();
    temp.close();

    remove("users.txt");
    rename("temp.txt", "users.txt");

    if (found)
        cout << "User deleted!\n";
    else
        cout << "User not found!\n";
}

// UPDATE USER (SAFE MATCH)
void updateUser() {
    ifstream file("users.txt");
    ofstream temp("temp.txt");
    string line, keyword;
    bool found = false;

    cin.ignore(1000, '\n');
    cout << "Enter exact value to update: ";
    getline(cin, keyword);

    if (!file) {
        cout << "File not found!\n";
        return;
    }

    while (getline(file, line)) {
        if (line.find("Age: " + keyword) != string::npos ||
            line.find("Qualification: " + keyword) != string::npos ||
            line.find("Category: " + keyword) != string::npos) {

            found = true;

            int age;
            string qualification, category;

            cout << "Enter new Age: ";
            cin >> age;
            cout << "Enter new Qualification: ";
            cin >> qualification;
            cout << "Enter new Category: ";
            cin >> category;

            temp << "Age: " << age
                 << ", Qualification: " << qualification
                 << ", Category: " << category << endl;
        } else {
            temp << line << endl;
        }
    }

    file.close();
    temp.close();

    remove("users.txt");
    rename("temp.txt", "users.txt");

    if (found)
        cout << "User updated!\n";
    else
        cout << "User not found!\n";
}

// COUNT USERS
void countUsers() {
    ifstream file("users.txt");
    string line;
    int count = 0;

    if (!file) {
        cout << "No data found!\n";
        return;
    }

    while (getline(file, line)) {
        count++;
    }

    cout << "Total Users: " << count << endl;
}

// FILTER BY CATEGORY (FIXED)
void filterByCategory() {
    ifstream file("users.txt");
    string line, category;
    bool found = false;

    cout << "Enter category (General/SC/ST): ";
    cin >> category;

    cout << "\n===== FILTERED USERS =====\n";

    if (!file) {
        cout << "File not found!\n";
        return;
    }

    while (getline(file, line)) {
        if (line.find("Category: " + category) != string::npos) {
            cout << line << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No users found in this category!\n";

    file.close();
}

#endif