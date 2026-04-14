#ifndef FILE_H
#define FILE_H

#include <fstream>
#include <iostream>
#include <string>
using namespace std;

void saveUser(int age, string qualification, string category) {
    ofstream file("users.txt", ios::app);

    file << "Age: " << age
         << ", Qualification: " << qualification
         << ", Category: " << category << endl;

    file.close();
}

#endif