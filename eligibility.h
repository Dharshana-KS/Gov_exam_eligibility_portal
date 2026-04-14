#ifndef ELIGIBILITY_H
#define ELIGIBILITY_H
#include <iostream>
using namespace std;

void checkEligibility(int age, string qualification) {
    cout << "\n===== ELIGIBLE EXAMS =====\n";

    if (age >= 21 && age <= 32 && qualification == "Degree")
        cout << "- UPSC Civil Services\n";

    if (age >= 18 && age <= 32 && qualification == "Degree")
        cout << "- SSC CGL\n";

    if (age >= 20 && age <= 30 && qualification == "Degree")
        cout << "- Banking Exams\n";

    if (age >= 18 && age <= 30)
        cout << "- Railway Exams\n";

    if (age >= 16 && age <= 19 && qualification == "12th")
        cout << "- NDA Defence\n";

    if (age >= 21 && age <= 35 && qualification == "Degree")
        cout << "- TNPSC Exams\n";
}

#endif