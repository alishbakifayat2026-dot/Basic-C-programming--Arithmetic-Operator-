#include <iostream>
using namespace std;
int main() {
    float totalBill;
    int friends;
    cout << "Enter total restaurant bill: ";
    cin >> totalBill;
    cout << "Enter number of friends: ";
    cin >> friends;

    float share = totalBill / friends;
    cout << "Each friend must pay = Rs. " << share << endl;
    return 0;
}