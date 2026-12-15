
#include <iostream>
using namespace std;
int sumDigits(int n, int b) {
    if (n == 0) {
        return 0;
    }
    return n % b + sumDigits(n / b, b);
}
void mystery(int n) {
    if (n <= 0) {
        return;
    }
    cout << n << " ";
    mystery(n - 2);
    cout << n << " ";
}
int main() {
    int x = 795;
    int v = 5;
    cout << "Sum of digits: ";
    cout << sumDigits(x, 10) << endl;
    cout << "Mystery output: ";
    mystery(v + 3);
    return 0;
}
