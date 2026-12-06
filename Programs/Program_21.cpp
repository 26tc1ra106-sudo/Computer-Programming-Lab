#include <iostream>
#include <string>
using namespace std;
int main() {
    string text, reverseText = "";
    cout << "Enter string: ";
    getline(cin, text);
    for (int i = (int)text.length() - 1; i >= 0; i--)
        reverseText += text[i];
    if (text == reverseText) cout << "Palindrome";
    else cout << "Not palindrome";
    return 0;
}
