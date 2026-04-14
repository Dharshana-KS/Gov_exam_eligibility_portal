#ifndef ADMIN_H
#define ADMIN_H

#include <iostream>
#include "user.h"
using namespace std;

void adminPanel() {
    int choice;

    cout << "\n===== ADMIN PANEL =====\n";
    cout << "1. View Users\n";
    cout << "2. Delete User\n";
    cout << "3. Count Users\n";
    cout << "4. Back\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1)
        viewUsers();
    else if (choice == 2)
        deleteUser();
    else if (choice == 3)
        countUsers();
}

#endif