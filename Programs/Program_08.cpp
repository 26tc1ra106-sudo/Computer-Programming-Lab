#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double a, b, c;
    cout << "Enter coefficients a, b, c: ";
    cin >> a >> b >> c;
    if (a == 0) {
        if (b == 0) cout << "Not a quadratic equation";
        else cout << "Linear root = " << -c / b;
    } else {
        double d = b * b - 4 * a * c;
        if (d > 0) {
            cout << "Roots = " << (-b + sqrt(d)) / (2 * a)
                 << " and " << (-b - sqrt(d)) / (2 * a);
        } else if (d == 0) {
            cout << "Equal roots = " << -b / (2 * a);
        } else {
            double realPart = -b / (2 * a);
            double imagPart = sqrt(-d) / (2 * a);
            cout << "Roots = " << realPart << " + " << imagPart << "i"
                 << " and " << realPart << " - " << imagPart << "i";
        }
    }
    return 0;
}
