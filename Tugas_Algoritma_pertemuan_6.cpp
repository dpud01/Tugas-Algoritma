#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){
    string namabarang;
    int hargabarang;
    int jumlahbeli;
    int subtotal;
    int diskon;

    cout << "========================================" << endl;
    cout << setw(26) << "Struk Belanja" << endl;
    cout << "========================================" << endl;
    cout << "Nama barang: ";
    getline(cin, namabarang);

    cout << "Harga barang: ";
    cin >> hargabarang;

    cout << "Jumlah beli: ";
    cin >> jumlahbeli;

    subtotal = hargabarang * jumlahbeli;
    cout << "Subtotal: " << subtotal << endl;

    diskon = 0;
    if (subtotal > 100000) {
        diskon = subtotal * 0.1;
    }

    cout << "Diskon: " << diskon << endl;
    int total = subtotal - diskon;
    cout << "Total yang harus dibayar: " << total << endl;
    cout << "Uang yang dimiliki: ";
    int uang;
    cin >> uang;
    cout << "Kembalian: " << (uang - total) << endl;

    cout << "========================================" << endl;
    return 0;
}