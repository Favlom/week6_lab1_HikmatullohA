#include <iostream>
using namespace std;

int cubeOfDigits(int number) {
    int sum = 0;
    int temp = number;


    cout << "Calculation: ";
    while (temp != 0) {
        int digit = temp % 10;
        int cube = digit * digit * digit;
        cout << digit << "^3";
        sum += cube;
        temp = temp / 10;

        if (temp != 0) {
            cout << " + ";
        }
    }
    cout << " = " << sum << endl;

    return sum;
}

void isArmstrong(int sum, int number) {
    if (sum == number) {
        cout << number << " is an Armstrong number." << endl;
    } else {
        cout << number << " is not an Armstrong number." << endl;
    }
}

int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    int sum = cubeOfDigits(number);
    isArmstrong(sum, number);

    return 0;
}