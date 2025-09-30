#include <iostream>
using namespace std;

int findMaximum(int a, int b, int c) {
    int max = a;
    
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    
    return max;
}

int findMinimum(int a, int b, int c) {
    int min = a;
    
    if (b < min) {
        min = b;
    }
    if (c < min) {
        min = c;
    }
    
    return min;
}

int main() {
    int num1, num2, num3;
    
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
    
    cout << "Maximum: " << findMaximum(num1, num2, num3) << endl;
    cout << "Minimum: " << findMinimum(num1, num2, num3) << endl;
    
    return 0;
}