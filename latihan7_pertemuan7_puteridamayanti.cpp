#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>

using namespace std;

#define NAMA_TOKO "TOKO BUKU MAHASISWA"
#define BIAYA_ADMIN_2500

int main(){
    const double PAJAK_RATE = 0.11;
    string namaPembeli, namaBarang;
    int jumlahBeli;
    double hargaSatuan, totalKotor, nilaiPajak, totalBersih;

    cout << "=========================================" << endl;
    cout << "          " << NAMA_TOKO << endl;
    cout << "=========================================" << endl;

    cout << "Nama Pembeli : ";
    getline(cin, namaPembeli);

    cout << "Nama Buku/Barang : ";
    getline(cin, namaBarang);

    cout << "Harga Satuan : Rp ";
    cin >> hargaSatuan;

    cout << "Jumlah Beli";
    cin >> jumlahBeli;

    totalKotor = hargaSatuan * jumlahBeli;
    nilaiPajak = totalKotor * PAJAK_RATE;
    totalBersih = totalKotor + nilaiPajak;
    totalBersih += BIAYA_ADMIN_2500;

    cout << "\n---------------------------------" << endl;
    cout << "           STRIP PEMBAYARAN        " << endl;
    cout << "-----------------------------------" << endl;
    cout << "Pelanggan  : " << namaPembeli << endl;
    cout << "Barang     : " << namaBarang << endl;
    cout << "Jumlah     : " << jumlahBeli << endl;

    cout << fixed << setprecision(2);
    cout << "Total Sub : Rp " << totalKotor << endl;
    cout << "Pajak (11%) : Rp " << nilaiPajak << endl;
    cout << "Biaya Admin : Rp " << (double)BIAYA_ADMIN_2500 << endl;
    cout << "-----------------------------------" <<endl;
    cout << "TOTAL BAYAR : Rp " << totalBersih << endl;
    cout << "=======================================" << endl;

    return 0;
}