#include <iostream>
using namespace std;

float acFun ( float v, float p, float q ) {
    return (p - v)/q ;
}
int main() {
    float v, p, q;
    cout << "Please enter V1: ";
    cin >> v;
    cout << "Please enter V2: ";
    cin >> p;
    cout << "Please enter time: ";
    cin >> q;
    if (p == v) {
        cout << "Acceleration is 0"<< endl;
    }
    else {
        cout << "Acceleration is: "<< acFun << endl;
    }
}