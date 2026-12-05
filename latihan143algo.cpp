#include <iostream>
using namespace std;
int main () {
    int n;
    int i = 1;
    int total = 0;
    cout << "Masukkan N: ";
    cin >> n;
    while (i <= n) {
        total += i;
        i++;
    }
    cout << "Total = " << total;
    return 0;
}