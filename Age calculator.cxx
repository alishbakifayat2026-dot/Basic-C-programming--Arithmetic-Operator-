#include <iostream>
using namespace std;
int main() {
    int ageYears;
    cout << "Enter age in years: ";
    cin >> ageYears;

    int months = ageYears * 12;
    int weeks = ageYears * 52;
    int days = ageYears * 365;

    cout << "Age in months = " << months << endl;
    cout << "Age in weeks = " << weeks << endl;
    cout << "Age in days = " << days << endl;
    return 0;
}