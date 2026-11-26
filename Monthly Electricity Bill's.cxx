#include <iostream>
using namespace std;
int main() {
    float units, pricePerUnit;
    cout << "Enter number of units consumed: ";
    cin >> units;
    cout << "Enter price per unit: ";
    cin >> pricePerUnit;

    float total = units * pricePerUnit;
    cout << "Total Electricity Charges = Rs. " << total << endl;
    return 0;
}