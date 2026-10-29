#include <iostream>
#include <string>
using namespace std;

int main() {
    string makanan, minuman, cemilan;
    int hargaMakanan, hargaMinuman, hargaCemilan, totalHarga, diskon, hargaAkhir, pembayaran, kembalian, jumlahMakanan, jumlahMinuman, jumlahCemilan;

    cout << "==============================================================" << endl;
    cout << "=============== SELAMAT DATANG DI RESTORAN KIM ===============" << endl;
    cout << "==============================================================" << endl;
    cout << "1. Nasi Goreng - Rp 15.000" << endl;
    cout << "2. Mie Goreng - Rp 13.000" << endl;
    cout << "3. Es Teh - Rp 5.000" << endl;
    cout << "4. Es Jeruk - Rp 6.000" << endl;
    cout << "5. Roti Bakar - Rp 15.000" << endl;
    cout << "==============================================================" << endl;
    cout << "Masukkan pesanan Anda (1-5): ";
    getline(cin, makanan);
    cout << "Masukkan jumlah pesanan: ";
    cin >> jumlahMakanan;
    cout << "Menu yang dipilih: " << makanan << endl;
    cout << "Jumlah pesanan: " << jumlahMakanan << endl;
    cout << "================================================" << endl;

    switch (makanan[0]) {
        case '1':
            hargaMakanan = 15000;
            break;
        case '2':
            hargaMakanan = 13000;
            break;
        case '3':
            hargaMinuman = 5000;
            break;
        case '4':
            hargaMinuman = 6000;
            break;
        case '5':
            hargaCemilan = 15000;
            break;
        default:
            cout << "Menu tidak ada. Silahkan pilih menu yang tersedia." << endl;
            return 0;
    }

    if (makanan[0] == '1' || makanan[0] == '2') {
        totalHarga = hargaMakanan * jumlahMakanan;
    } else if (makanan[0] == '3' || makanan[0] == '4') {
        totalHarga = hargaMinuman * jumlahMakanan;
    } else if (makanan[0] == '5') {
        totalHarga = hargaCemilan * jumlahMakanan;
    }

    if (totalHarga >= 50000) {
        diskon = totalHarga * 0.1;
    } else {
        diskon = 0;
    }

    cout << "=============== STRUK PEMBELIAN ================" << endl;
    cout << "Menu: " << makanan << endl;
    cout << "Jumlah: " << jumlahMakanan << endl;
    cout << "Total harga: Rp " << totalHarga << endl;
    cout << "Diskon: Rp " << diskon << endl;
    cout << "Harga akhir: Rp " << totalHarga - diskon << endl;
    cout << "Masukkan jumlah uang: Rp ";
    cin >> pembayaran;
    cout << "Kembalian: Rp " << pembayaran - (totalHarga - diskon) << endl;
    cout << "================================================" << endl;
    cout << "Terima kasih telah berbelanja di Restoran Kim!" << endl;
    cout << "================================================" << endl;

    return 0;
}