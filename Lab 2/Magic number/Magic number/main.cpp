#include <iostream>
using namespace std;

int main() {
    int favorite;

    cout << "Please enter your favorite number: ";
    cin >> favorite;

    int step1 = favorite * 2;
    int step2 = step1 + 10;
    int step3 = step2 / 2;
    int result = step3 - favorite;

    cout << "Your magic number is... " << result << "!" << endl;
    return 0;
}

