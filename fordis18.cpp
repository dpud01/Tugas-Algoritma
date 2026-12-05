#include <iostream>
using namespace std;
int main() {
    string barang[5];
    int harga[5];
    int total = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Nama barang ke-" << i + 1 << ": ";
        cin >> barang[i];

        cout << "Harga barang: ";
        cin >> harga[i];
    }
    
    cout << "\n=== DAFTAR BELANJA ===\n";

    for (int i = 0; i < 5; i++) {
        cout << barang[i] << " = Rp" << harga[i] << endl;

        total += harga[i];
    }

    cout << "----------------------\n";
    cout << "Total belanja: Rp" << total << endl;

    return 0;
}