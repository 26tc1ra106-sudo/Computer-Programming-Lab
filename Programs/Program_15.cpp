#include <iostream>
using namespace std;
int main() {
    cout << "Using for loop:\n";
    for (int i = 2; i <= 100; i += 2) cout << i << " ";
    cout << "\nUsing while loop:\n";
    int j = 2;
    while (j <= 100) { cout << j << " "; j += 2; }
    cout << "\nUsing do-while loop:\n";
    int k = 2;
    do { cout << k << " "; k += 2; } while (k <= 100);
    return 0;
}
