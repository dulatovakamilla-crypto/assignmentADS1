#include <iostream>
using namespace std;
int calls = 0;
void hanoi(int n, char from, char to, char aux) {
    calls++;
    if (n == 1) {
        cout << "Move disk 1 from " << from
             << " to " << to << endl;
        return;
    }
    hanoi(n - 1, from, aux, to);
    cout << "Move disk " << n << " from "
         << from << " to " << to << endl;
    hanoi(n - 1, aux, to, from);
}
int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    if (n <= 0) {
        cout << "Number of disks must be positive." << endl;
        return 0;
    }
    calls = 0;
    hanoi(n, 'A', 'C', 'B');
    cout << "Total function calls: " << calls << endl;
    cout << "Total moves: " << (1 << n) - 1 << endl;
    return 0;
}
