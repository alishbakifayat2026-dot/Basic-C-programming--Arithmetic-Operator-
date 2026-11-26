#include <iostream>
using namespace std;
int main() {
    float length, width, height;
    cout << "Enter length (m): ";
    cin >> length;
    cout << "Enter width (m): ";
    cin >> width;
    cout << "Enter height (m): ";
    cin >> height;

    float volume = length * width * height;
    float litres = volume * 1000;

    cout << "Volume = " << volume << " cubic meters" << endl;
    cout << "Capacity = " << litres << " litres" << endl;
    return 0;
}