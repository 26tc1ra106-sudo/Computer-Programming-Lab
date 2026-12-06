#include <iostream>
#include <string>
using namespace std;
int main() {
    string name, roll;
    float marks[5], total = 0;
    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter roll number: ";
    getline(cin, roll);
    cout << "Enter marks in 5 subjects: ";
    for (int i = 0; i < 5; i++) {
        cin >> marks[i];
        total += marks[i];
    }
    cout << "Name: " << name << endl;
    cout << "Roll No.: " << roll << endl;
    cout << "Percentage: " << total / 5 << "%";
    return 0;
}
