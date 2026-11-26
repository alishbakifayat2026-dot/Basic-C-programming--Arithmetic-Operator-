#include <iostream>
using namespace std;
int main() {
    float price1, price2;
    int qty1, qty2;
    cout << "Enter price of notebook: ";
    cin >> price1;
    cout << "Enter quantity of notebooks: ";
    cin >> qty1;
    cout << "Enter price of pen: ";
    cin >> price2;
    cout << "Enter quantity of pens: ";
    cin >> qty2;

    float total = (price1 * qty1) + (price2 * qty2);
    cout << "Total Shopping Bill = Rs. " << total << endl;
    return 0;
}