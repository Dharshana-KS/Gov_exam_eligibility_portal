#include <iostream>
#include "eligibility.h"
#include "file.h"
#include "user.h"
#include "about.h"
#include "ui.h"
#include "validation.h"
#include "admin.h"
#include "auth.h"
using namespace std;

// 🔥 USER MENU
void userMenu() {
    cout << "\n===== USER PANEL =====\n";
    cout << "1. Check Eligibility\n";
    cout << "2. View Users\n";
    cout << "3. Search User\n";
    cout << "4. About\n";
    cout << "5. Exit\n";
}

// 🔥 ADMIN MENU
void adminMenu() {
    cout << "\n===== ADMIN PANEL =====\n";
    cout << "1. Check Eligibility\n";
    cout << "2. View Users\n";
    cout << "3. Search User\n";
    cout << "4. Delete User\n";
    cout << "5. Update User\n";
    cout << "6. Count Users\n";
    cout << "7. Filter by Category\n";
    cout << "8. About\n";
    cout << "9. Exit\n";
}

int main() {

    int firstChoice;

    cout << "1. Login\n2. Signup\nEnter choice: ";
    cin >> firstChoice;

    string role;

    if (firstChoice == 2) {
        signup();   // ✅ this will handle cin.ignore()
        cout << "\nNow please login...\n";

        role = login(false);   // ✅ IMPORTANT
    }
    else {
        role = login(true);    // ✅ IMPORTANT
    }

    if (role == "none") {
        cout << "Exiting...\n";
        return 0;
    }

    // rest of your menu loop...

    int choice;

    while (true) {
        header();

        // 🔥 SHOW MENU BASED ON ROLE
        if (role == "admin")
            adminMenu();
        else
            userMenu();

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

            // COMMON
            case 1: {
                int age = getValidAge();
                string qualification = getQualification();
                string category;

                cout << "Enter Category (General/SC/ST): ";
                cin >> category;

                saveUser(age, qualification, category);
                checkEligibility(age, qualification);
                break;
            }

            case 2:
                viewUsers();
                break;

            case 3:
                searchUser();
                break;

            // ADMIN ONLY
            case 4:
                if (role == "admin")
                    deleteUser();
                else
                    about();   // user option 4 = about
                break;

            case 5:
                if (role == "admin")
                    updateUser();
                else {
                    cout << "Exiting...\n";
                    return 0;
                }
                break;

            case 6:
                if (role == "admin")
                    countUsers();
                else
                    cout << "Invalid choice!\n";
                break;

            case 7:
                if (role == "admin")
                    filterByCategory();
                else
                    cout << "Invalid choice!\n";
                break;

            case 8:
                if (role == "admin")
                    about();
                else
                    cout << "Invalid choice!\n";
                break;

            case 9:
                if (role == "admin") {
                    cout << "Exiting...\n";
                    return 0;
                } else {
                    cout << "Invalid choice!\n";
                }
                break;

            default:
                cout << "Invalid choice!\n";
        }

        cout << "\nPress Enter to continue...";
        cin.ignore(1000, '\n');
        cin.get();
    }

    return 0;
}