#include <iostream>
using namespace std;

int main() {
    int pin;
    int correctPin = 1234;

    cout << "Enter your PIN: ";
    cin >> pin;

    if (pin == correctPin)
        cout << "Access granted." << endl;
    else
        cout << "Wrong PIN!" << endl;

    return 0;
}
