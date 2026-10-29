#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main () {
    string makanan;
    string namaKasir;
    string namaMahasiswa;
    int pilihan;
    int harga;

cout << "=============================" << endl;
cout << " PROGRAM PENJUALAN MAKANAN " << endl;
cout << "=============================" << endl;
cout << "Masukkan nama kasir : " << namaKasir;
cin >> namaKasir;
cout << "Masukkan nama mahasiswa : " << namaMahasiswa;
cin >> namaMahasiswa;
cout << "========== MENU MAKANAN ==========" << endl;
cout << "1.Mie ayam : Rp12.000" << endl;
cout << "2.Chicken katsu : Rp25.000" << endl;
cout << "3.Ayam geprek : Rp.15.000" << endl;
cout << "=============================" << endl;
cout << "Pilih Menu [1-3] : ";
cin >> pilihan;
cout << "Silahkan masukkan pesanan anda : " << pilihan << endl;

switch (pilihan) {
    case 1:
        makanan = "Mie ayam";
        harga = 12000;
        break;
    case 2:
        makanan = "Chicken katsu";
        harga = 25000;
        break;
    case 3:
        makanan = "Ayam geprek";
        harga = 15000;
        break;
    default:
        cout << "Pilihan tidak tersedia silahkan ulang kembali" << endl;
        return 0;
}
if (pilihan >=1 && pilihan <=3){
    int jumlah;
    cout << "Jumlah pesanan : ";
    cin >> jumlah; 

    int total = jumlah * harga;
    cout << "Total Bayar : " << total << endl;

    int uang;
    cout << "Masukkan uang customer : Rp ";
    cin >> uang;

    cout << "=============================" << endl;
    cout <<" STRUK PEMBAYARAN " << endl;
    cout << "=============================" << endl;
    cout << "Nama : " << namaMahasiswa << endl;
    cout << "Total Bayar : " << total << endl;
    cout << "Uang bayar : " << uang << endl;
    cout << "Kembalian : " << (uang - total) << endl;
    cout << "=============================" << endl;
    cout << " TERIMA KASIH " << endl;
    return 0;
}
}
