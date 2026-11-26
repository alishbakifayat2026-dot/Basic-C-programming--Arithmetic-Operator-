#include <iostream>
using namespace std;
int main() {
    float purchasePrice, sellingPrice;
    int quantity;
    cout << "Enter purchase price: ";
    cin >> purchasePrice;
    cout << "Enter selling price: ";
    cin >> sellingPrice;
    cout << "Enter quantity sold: ";
    cin >> quantity;

    float totalCost = purchasePrice * quantity;
    float totalRevenue = sellingPrice * quantity;
    float profitLoss = totalRevenue - totalCost;

    cout << "Total Purchase Cost = Rs. " << totalCost << endl;
    cout << "Total Sales Revenue = Rs. " << totalRevenue << endl;
    cout << "Profit (+) / Loss (-) = Rs. " << profitLoss << endl;
    return 0;
}