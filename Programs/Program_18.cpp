#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    long long n, reverse = 0;
    cout << "Enter number: ";
    cin >> n;
    int sign = (n < 0) ? -1 : 1;
    n = llabs(n);
    do {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    } while (n != 0);
    cout << "Reverse = " << reverse * sign;
    return 0;
}
