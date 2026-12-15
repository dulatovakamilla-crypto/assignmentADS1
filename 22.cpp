#include <iostream>
using namespace std;
int calls = 0;
int countWays(int n) {
    calls++;
    if (n == 0) {
        return 1;
    }
    if (n < 0) {
        return 0;
    }
    return countWays(n - 1) +
           countWays(n - 2) +
           countWays(n - 3);
}
int main() {
    int n;
    cout << "Enter number of stairs: ";
    cin >> n;
    if (n < 0) {
        cout << "Number of stairs cannot be negative." << endl;
        return 0;
    }
    calls = 0;
    int result = countWays(n);
    cout << "Number of ways: " << result << endl;
    cout << "Function calls: " << calls << endl;
    return 0;
}
