#include <iostream>
using namespace std;

void displayEven(int number) {
    cout << "Even digits: ";
    bool foundEven = false;

    if (number < 0) {
        number = -number;
    }

    if (number == 0) {
        cout << "0";
        return;
    }

    int temp = number;
    int reverse = 0;

    while (temp > 0) {
        reverse = reverse * 10 + (temp % 10);
        temp = temp / 10;
    }

    temp = reverse;
    while (temp > 0) {
        int digit = temp % 10;
        if (digit % 2 == 0) {
            cout << digit << " ";
            foundEven = true;
        }
        temp = temp / 10;
    }

    if (!foundEven) {
        cout << "No even digits found";
    }
    cout << endl;
}

int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    displayEven(number);

    return 0;
}