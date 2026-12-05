#include <iostream>
using namespace std;

int main() {
    int n, total = 0;
    cout << "Masukkan N: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        total += i;
    }
    cout << "total = " << total << endl;

    return 0;
}