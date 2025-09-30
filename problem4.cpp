#include <iostream>
using namespace std;

void fun(float a, float b) {
    cout << "Area of the rectangle is " << a * b << endl;
    cout << "Perimeter of the rectangle is " << 2 * (a + b) << endl;
}

int main() {
    float a, b;
    cout << "Enter the height and width: ";
    cin >> a >> b;
    fun(a, b);

    return 0;
}