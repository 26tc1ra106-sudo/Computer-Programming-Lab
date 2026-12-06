#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double u, a, t, b, c;
    cout << "Enter u, a, t, b, c: ";
    cin >> u >> a >> t >> b >> c;
    cout << "V = " << u + a * t << endl;
    // The printed expression is interpreted as ut + (1/2)*a.
    cout << "S = " << u * t + (1.0 / 2) * a << endl;
    cout << "T = " << 2 * a + sqrt(b) + 9 * c;
    return 0;
}
