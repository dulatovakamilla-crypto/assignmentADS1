#include <iostream>
using namespace std;
int power1(int a, int n, int m, int &calls) {
    calls++;
    if (n == 0) {
        return 1;
    }
    return (int)((long long)a * power1(a, n - 1, m, calls) % m);
}
int power2(int a, int n, int m, int &calls) {
    calls++;
    if (n == 0) {
        return 1;
    }
    int half = power2(a, n / 2, m, calls);
    long long result = (long long)half * half % m;
    if (n % 2 != 0) {
        result = result * a % m;
    }
    return (int)result;
}
int main() {
    int x;
    cout << "Enter your x: ";
    cin >> x;
    int calls = 0;
    cout << "3^x mod 1000 = ";
    cout << power2(3, x, 1000, calls) << endl;
    int n = 10;
    calls = 0;
    cout << "\nn = 10" << endl;
    cout << "Power1: " << power1(3, n, 1000, calls) << endl;
    cout << "Calls: " << calls << endl;
    calls = 0;
    cout << "Power2: " << power2(3, n, 1000, calls) << endl;
    cout << "Calls: " << calls << endl;
    n = 100;
    calls = 0;
    cout << "\nn = 100" << endl;
    cout << "Power1: " << power1(3, n, 1000, calls) << endl;
    cout << "Calls: " << calls << endl;
    calls = 0;
    cout << "Power2: " << power2(3, n, 1000, calls) << endl;
    cout << "Calls: " << calls << endl;
    n = 1000;
    calls = 0;
    cout << "\nn = 1000" << endl;
    cout << "Power1: " << power1(3, n, 1000, calls) << endl;
    cout << "Calls: " << calls << endl;
    calls = 0;
    cout<<"Power2: "<<power2(3,n,1000,calls)<<endl;
    cout << "Calls: "<< calls<<endl;
    return 0;
}