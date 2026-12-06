#include <iostream>
using namespace std;
int main() {
    long long n;
    int sum = 0;
    cout << "Enter number: ";
    cin >> n;
    if (n < 0) n = -n;
    for (; n != 0; n /= 10) sum += n % 10;
    cout << "Sum of digits = " << sum;
    return 0;
}
