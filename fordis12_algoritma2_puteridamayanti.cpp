#include <iostream>
#include <string>
using namespace std;

int main() {
    string makanan;
    int harga, jumlah, total, diskon, bayar, kembalian;
    
    cout << "===============================================" << endl;
    cout << "     SELAMAT DATANG DI RESTORAN KIM     " << endl;
    cout << "===============================================" << endl;
    cout << "1. Salad - Rp 15.000" << endl;
    cout << "2. Mie Ayam - Rp 12.000" << endl;
    cout << "3. Tekwan - Rp 20.000" << endl;
    cout << "4. Milo - Rp 5.000" << endl;
    cout << "5. Es Teler - Rp 15.000" << endl;
    cout << "===============================================" << endl;
    cout << "Pilih menu [1-5]: ";
    int pilihan;
    cin >> pilihan;

    if (pilihan == 1) {
        makanan = "Salad";
        harga = 15000;
    } else if (pilihan == 2) {
        makanan = "Mie Ayam";
        harga = 12000;
    } else if (pilihan == 3) {
        makanan = "Tekwan";
        harga = 20000;
    } else if (pilihan == 4) {
        makanan = "Milo";
        harga = 5000;
    } else if (pilihan == 5) {
        makanan = "Es Teler";
        harga = 15000;
    } else {
        cout << "Pilihan tidak ada." << endl;
        return 0;
    }
    cout << "Menu yang dipilih: " << makanan << endl;
    cout << "Masukkan jumlah pesanan: ";
    cin >> jumlah;

    switch (pilihan) {
        case 1:
            makanan = "Salad";
            harga = 15000;
            break;
        case 2:
            makanan = "Mie Ayam";
            harga = 12000;
            break;
        case 3:
            makanan = "Tekwan";
            harga = 20000;
            break;
        case 4:
            makanan = "Milo";
            harga = 5000;
            break;
        case 5:
            makanan = "Es Teler";
            harga = 15000;
            break;
        default:
            cout << "Pilihan tidak ada." << endl;
    }
    
    if (jumlah >= 5) {
        diskon = harga * jumlah * 0.1; 
    } else {
        diskon = 0;
    }

    cout << "===============================================" << endl;
    cout << "                STRUK PEMBELIAN             " << endl;
    cout << "===============================================" << endl;
    cout << "Menu: " << makanan << endl;
    cout << "Jumlah: " << jumlah << endl;
    total = harga * jumlah; 
    cout << "Total harga: Rp " << total << endl;
    cout << "Diskon: Rp " << diskon << endl;
    cout << "Masukkan jumlah uang: Rp ";
    cin >> bayar;
    cout << "Kembalian: Rp " << bayar - (total - diskon) << endl;
    cout << "===============================================" << endl;
    cout << "Terima kasih telah berbelanja di Restoran Kim!" << endl;
    cout << "===============================================" << endl;

    return 0;
}
