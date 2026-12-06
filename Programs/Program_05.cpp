#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter a and b: ";
    cin >> a >> b;
    int temp = a;       // Swap using a third variable
    a = b;
    b = temp;
    cout << "With third variable: a=" << a << " b=" << b << endl;
    a = a + b;          // Swap back without a third variable
    b = a - b;
    a = a - b;
    cout << "Without third variable: a=" << a << " b=" << b;
    return 0;
}
