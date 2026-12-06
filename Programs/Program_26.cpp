#include <iostream>
using namespace std;
struct Complex {
    float real;
    float imag;
};
int main() {
    Complex x, y, sum;
    cout << "Enter first complex number (real imag): ";
    cin >> x.real >> x.imag;
    cout << "Enter second complex number (real imag): ";
    cin >> y.real >> y.imag;
    sum.real = x.real + y.real;
    sum.imag = x.imag + y.imag;
    cout << "Sum = " << sum.real;
    if (sum.imag >= 0) cout << " + " << sum.imag << "i";
    else cout << " - " << -sum.imag << "i";
    return 0;
}
