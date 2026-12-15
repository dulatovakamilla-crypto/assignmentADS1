
#include <iostream>
using namespace std;
int G(int n, int p, int q, int &calls) {
    calls++;
    if (n == 0) {
        return p;
    }
    if (n == 1) {
        return q;
    }
    return G(n - 1, p, q, calls) +
           G(n - 2, p, q, calls);
}
int main() {
    int calls = 0;
    cout << "For p = 0, q = 1:" << endl;
    cout << "G(20) = " << G(20, 0, 1, calls) << endl;
    calls = 0;
    cout << "\nFor p = 2, q = 5:" << endl;
    cout << "G(20) = " << G(20, 2, 5, calls) << endl;
    int n = 5;
    calls = 0;
    G(n, 0, 1, calls);
    cout << "\nCalls for n = 5: " << calls << endl;
    n = 10;
    calls = 0;
    G(n, 0, 1, calls);
    cout << "Calls for n = 10: " << calls << endl;
    n = 15;
    calls = 0;
    G(n, 0, 1, calls);
    cout << "Calls for n = 15: " << calls << endl;
    n = 20;
    calls = 0;
    G(n, 0, 1, calls);
    cout << "Calls for n = 20: " << calls << endl;
    return 0;
}
