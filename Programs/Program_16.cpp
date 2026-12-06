#include <iostream>
using namespace std;
int main() {
    cout << "For loop:\n";
    for (int i = 10; i >= 1; i--) cout << i << " ";
    cout << "\nWhile loop:\n";
    int j = 10;
    while (j >= 1) { cout << j << " "; j--; }
    cout << "\nDo-while loop:\n";
    int k = 10;
    do { cout << k << " "; k--; } while (k >= 1);
    return 0;
}
