#ifndef UI_H
#define UI_H
#include <iostream>
using namespace std;

void header() {
    cout << "\n=====================================\n";
    cout << "   GOV EXAM ELIGIBILITY PORTAL\n";
    cout << "=====================================\n";
}

void menu() {
    cout << "\n===== HOME PAGE =====\n";
    cout << "1. Check Eligibility\n";
    cout << "2. View Users\n";
    cout << "3. Search User\n";
    cout << "4. Delete User\n";
    cout << "5. Update User\n";
    cout << "6. Count Users\n";
    cout << "7. Filter by Category\n";
    cout << "8. Admin Panel\n";
    cout << "9. About\n";
    cout << "10. Exit\n";
}

#endif