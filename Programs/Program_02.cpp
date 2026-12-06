#include <iostream>
using namespace std;
int main() {
    double height, radius;
    const double PI = 3.14159;
    cout << "Enter height and radius: ";
    cin >> height >> radius;
    cout << "Volume = " << PI * radius * radius * height;
    return 0;
}
