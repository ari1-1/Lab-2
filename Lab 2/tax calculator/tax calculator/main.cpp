#include <iostream>
using namespace std;

int main() {
    const double TAX_RATE = 0.075;

    double price;
    cout << "Enter the price of the item: ";
    cin >> price;

    double tax = price * TAX_RATE;
    double total = price + tax;

    cout << "Original Price: $" << price << endl;
    cout << "Sales Tax:    $" << tax << endl;
    cout << "Total Cost:   $" << total << endl;

    return 0;
}
