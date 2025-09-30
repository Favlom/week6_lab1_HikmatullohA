#include <iostream>
using namespace std;

float productFun (float a, float b) {
    return a * b;
}
int main() {
    float a, b;
    cin >> a >> b;
    cout << productFun(a, b) << endl;
    return 0;

}