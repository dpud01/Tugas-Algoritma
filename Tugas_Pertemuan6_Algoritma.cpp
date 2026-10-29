#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main(){
    string namabarang;
    int hargabarang;
    int jumlahbeli;
    int subtotal;
    int diskon;

    cout << "========================================" << endl;
    cout << "Struk Belanja" << endl;
    cout << "========================================" << endl;
    cout << "Nama barang: ";
    getline(cin, namabarang);

    cout << "Harga barang: ";
    cin >> hargabarang;

    cout << "Jumlah beli: ";
    cin >> jumlahbeli;

    int subtotal = hargabarang * jumlahbeli;
    cout << "Subtotal: " << subtotal << endl;

    if (subtotal > 100000) {
        diskon = subtotal * 0.1;
    } else {
        diskon = 0;
    }

    cout << "Diskon: " << diskon << endl;
    int total = subtotal - diskon;
    cout << "Total yang harus dibayar: " << total << endl;

    cout << "========================================" << endl;
    return 0;
}