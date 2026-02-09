#include <iostream>
using namespace std;

int main() {
    int people, slicesPerPizza, slicesPerPerson;

    cout << "How many people are attending the party? ";
    cin >> people;

    cout << "How many slices are in a pizza? ";
    cin >> slicesPerPizza;

    cout << "How many slices will each person eat? ";
    cin >> slicesPerPerson;

    int totalSlicesNeeded = people * slicesPerPerson;

    int pizzasNeeded = totalSlicesNeeded / slicesPerPizza;
    if (totalSlicesNeeded % slicesPerPizza != 0) {
        pizzasNeeded++;
    }

    int totalSlicesOrdered = pizzasNeeded * slicesPerPizza;
    int leftovers = totalSlicesOrdered - totalSlicesNeeded;

    cout << "\nYou will need to order " << pizzasNeeded << " pizzas." << endl;
    cout << "There will be " << leftovers << " leftover slices." << endl;

    return 0;
}
