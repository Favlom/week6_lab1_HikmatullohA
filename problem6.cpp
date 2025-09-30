#include <iostream>
using namespace std;

int Factorial(int n = 1) {
    int fact = 1;

    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;
    cout << "Factorial of " << num << " is: " << Factorial(num) << endl;

    cout << "Factorial with no parameter is: " << Factorial() << endl;

    cout << "Factorial of 5 is: " << Factorial(5) << endl;
    cout << "Factorial of 0 is: " << Factorial(0) << endl;

    return 0;
}