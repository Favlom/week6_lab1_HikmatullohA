#include <iostream>
using namespace std;

float sum(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float product(float a, float b) {
    return a * b;
}

float division(float a, float b) {
    if (b != 0) {
        return a / b;
    } else {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
}

int main() {
    float num1, num2;

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    
    cout << "\nResults:" << endl;
    cout << num1 << " + " << num2 << " = " << sum(num1, num2) << endl;
    cout << num1 << " - " << num2 << " = " << subtract(num1, num2) << endl;
    cout << num1 << " * " << num2 << " = " << product(num1, num2) << endl;
    
    if (num2 != 0) {
        cout << num1 << " / " << num2 << " = " << division(num1, num2) << endl;
    } else {
        cout << num1 << " / " << num2 << " = Undefined (division by zero)" << endl;
    }
    
    return 0;
}