#include <iostream>
using namespace std;
int main() {
    int rows, cols;
    int a[10][10], b[10][10];
    cout << "Enter rows and columns (maximum 10): ";
    cin >> rows >> cols;
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) {
        cout << "Invalid matrix size";
        return 0;
    }
    cout << "Enter first matrix:\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) cin >> a[i][j];
    cout << "Enter second matrix:\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) cin >> b[i][j];
    cout << "Sum matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) cout << a[i][j] + b[i][j] << " ";
        cout << endl;
    }
    return 0;
}
