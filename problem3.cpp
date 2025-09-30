#include <iostream>
using namespace std;


void fun(float r) {
    cout << "Area of the circle is "<< r*r*3.14 << endl;
    cout << "Circumference of the circle is "<< r*3.14*2 << endl;
}
int main() {
    float r;
    cout<<"Enter radius: ";
    cin>>r;
    fun(r);
    return 0;



}