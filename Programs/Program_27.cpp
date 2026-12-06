#include <iostream>
using namespace std;
int main() {
    // (i) Descending left-aligned star pattern
    for (int i = 5; i >= 1; i--) {
        for (int j = 1; j <= i; j++) cout << "* ";
        cout << endl;
    }
    cout << endl;
    // (ii) Repeated number pattern
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) cout << i << " ";
        cout << endl;
    }
    cout << endl;
    // (iii) Right-aligned increasing number pattern
    for (int i = 1; i <= 5; i++) {
        for (int s = 1; s <= 5 - i; s++) cout << "  ";
        for (int j = 1; j <= i; j++) cout << j << " ";
        cout << endl;
    }
    cout << endl;
    // (iv) Alphabet pattern
    for (int i = 1; i <= 5; i++) {
        for (int j = 0; j < i; j++) cout << char('A' + j) << " ";
        cout << endl;
    }
    cout << endl;
    // (v) Centered increasing star pyramid
    for (int i = 1; i <= 5; i++) {
        for (int s = 1; s <= 5 - i; s++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }
    cout << endl;
    // (vi) Centered decreasing star pyramid
    for (int i = 5; i >= 1; i--) {
        for (int s = 1; s <= 5 - i; s++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }
    cout << endl;
    // (vii) Palindromic number pyramid
    for (int i = 1; i <= 5; i++) {
        for (int s = 1; s <= 5 - i; s++) cout << " ";
        for (int j = 1; j <= i; j++) cout << j;
        for (int j = i - 1; j >= 1; j--) cout << j;
        cout << endl;
    }
    cout << endl;
    // (viii) Decreasing alphabet pattern
    for (int i = 6; i >= 1; i--) {
        for (int s = 1; s <= 6 - i; s++) cout << " ";
        for (int j = 0; j < i; j++) cout << char('A' + j) << " ";
        cout << endl;
    }
    return 0;
}
