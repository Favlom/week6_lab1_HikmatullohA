#include <iostream>
using namespace std;

int getTriangularNumber(int n) {
    return n * (n + 1) / 2;
}

int main() {
    const int TOTAL_NUMBERS = 75;
    const int NUMBERS_PER_LINE = 5;
    
    cout << "First " << TOTAL_NUMBERS << " Triangular Numbers:\n";
    cout << "=====================================\n";
    
    for (int i = 1; i <= TOTAL_NUMBERS; i++) {
        cout << getTriangularNumber(i) << "    ";
        
        if (i % NUMBERS_PER_LINE == 0) {
            cout << "\n";
        }
    }
    
    return 0;
}