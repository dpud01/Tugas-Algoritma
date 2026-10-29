#include <iostream>
using namespace std;

int main() {
    double belanja, diskon, totalBayar;

    cout << "Masukkan total belanja: Rp";
    cin >> belanja;

    if(belanja >= 1000000) {
        diskon = 0.20;
    } else if(belanja >= 500000) {
        diskon = 0.15;
    } else if(belanja >= 250000) {
        diskon = 0.10;
    } else {
        diskon = 0;
    }

    totalBayar = belanja - (belanja * diskon);

    cout << "Diskon: " << diskon * 100 << "%" << endl;
    cout << "Total Bayar: Rp" << totalBayar << endl;
    
    return 0;
}