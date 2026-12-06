#include <iostream>
using namespace std;
long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}
int main() {
    int n;
    cout << "Enter number (0 to 20): ";
    cin >> n;
    if (n < 0 || n > 20) cout << "Enter a number from 0 to 20";
    else cout << "Factorial = " << factorial(n);
    return 0;
}
