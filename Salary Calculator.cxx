#include <iostream>
using namespace std;
int main() {
    float basic, hra, medical;
    cout << "Enter basic salary: ";
    cin >> basic;
    cout << "Enter house rent allowance: ";
    cin >> hra;
    cout << "Enter medical allowance: ";
    cin >> medical;

    float gross = basic + hra + medical;
    cout << "Gross Salary = Rs. " << gross << endl;
    return 0;
}