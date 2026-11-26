#include <iostream>
using namespace std;
int main() {
    float distance, avg, price;
    cout << "Enter distance travelled (km): ";
    cin >> distance;
    cout << "Enter average fuel consumption (km per litre): ";
    cin >> avg;
    cout << "Enter petrol price per litre: ";
    cin >> price;

    float petrol = distance / avg;
    float cost = petrol * price;

    cout << "Petrol Consumed = " << petrol << " litres" << endl;
    cout << "Total Fuel Cost = Rs. " << cost << endl;
    return 0;
}