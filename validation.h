#ifndef VALIDATION_H
#define VALIDATION_H
#include <iostream>
using namespace std;

int getValidAge() {
    int age;
    while (true) {
        cout << "Enter Age: ";
        cin >> age;

        if (age > 0 && age < 100)
            return age;

        cout << "Invalid age! Try again.\n";
    }
}

string getQualification() {
    string q;
    while (true) {
        cout << "Enter Qualification (12th/Degree): ";
        cin >> q;

        if (q == "12th" || q == "Degree")
            return q;

        cout << "Invalid! Enter again.\n";
    }
}

#endif