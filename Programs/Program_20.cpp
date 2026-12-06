#include <iostream>
using namespace std;
int main() {
    int prime = 0, composite = 0;
    for (int n = 1; n <= 100; n++) {
        bool isPrime = (n > 1);
        for (int i = 2; i * i <= n && isPrime; i++) {
            if (n % i == 0) isPrime = false;
        }
        if (isPrime) prime++;
        else if (n > 1) composite++;
    }
    cout << "Prime count = " << prime << endl;
    cout << "Composite count = " << composite;
    return 0;
}
