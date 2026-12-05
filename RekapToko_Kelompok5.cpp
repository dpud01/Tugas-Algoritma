#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    const int MAKS = 20;           // maksimal jenis barang per transaksi

    // Array 1D untuk menyimpan data barang
    string nama[MAKS];
    int harga[MAKS];
    int jumlah[MAKS];
    int subtotal[MAKS];

    int jumlahTransaksi = 0;       // untuk rekap seluruh transaksi hari ini
    int pendapatanHarian = 0;
    int totalDiskonHarian = 0;

    char lagi;

    // do-while: transaksi berulang sampai kasir memilih berhenti
    do {
        int n;
        cout << "=====================================\n";
        cout << "        SISTEM KASIR TOKO\n";
        cout << "=====================================\n";

        // while: validasi jumlah jenis barang
        cout << "Jumlah jenis barang (1-" << MAKS << "): ";
        cin >> n;
        while (n < 1 || n > MAKS) {
            cout << "Tidak valid! Masukkan lagi (1-" << MAKS << "): ";
            cin >> n;
        }

        // for: input data tiap barang
        for (int i = 0; i < n; i++) {
            cout << "\nBarang ke-" << i + 1 << endl;
            cout << "Nama (tanpa spasi, contoh Gula_Pasir): ";
            cin >> nama[i];

            // do-while: harga harus lebih dari 0
            do {
                cout << "Harga satuan : Rp ";
                cin >> harga[i];
                if (harga[i] <= 0) {
                    cout << "Harga harus lebih dari 0!\n";
                }
            } while (harga[i] <= 0);

            // do-while: jumlah harus lebih dari 0
            do {
                cout << "Jumlah beli  : ";
                cin >> jumlah[i];
                if (jumlah[i] <= 0) {
                    cout << "Jumlah harus lebih dari 0!\n";
                }
            } while (jumlah[i] <= 0);

            // hitung subtotal tiap barang
            subtotal[i] = harga[i] * jumlah[i];
        }

        // for: hitung total belanja
        int total = 0;
        for (int i = 0; i < n; i++) {
            total = total + subtotal[i];
        }

        // if - else if - else: diskon berdasarkan total belanja
        int persenDiskon;
        if (total >= 500000) {
            persenDiskon = 15;
        } else if (total >= 250000) {
            persenDiskon = 10;
        } else if (total >= 100000) {
            persenDiskon = 5;
        } else {
            persenDiskon = 0;
        }

        int diskon = total * persenDiskon / 100;
        int totalAkhir = total - diskon;

        // Pilih metode pembayaran
        int metode;
        string namaMetode;
        cout << "\nMetode pembayaran:\n";
        cout << "1. Tunai\n";
        cout << "2. Debit\n";
        cout << "3. E-Wallet\n";
        do {
            cout << "Pilih (1-3): ";
            cin >> metode;
        } while (metode < 1 || metode > 3);

        // switch case: tentukan nama metode pembayaran
        switch (metode) {
            case 1:
                namaMetode = "Tunai";
                break;
            case 2:
                namaMetode = "Debit";
                break;
            case 3:
                namaMetode = "E-Wallet";
                break;
        }

        int bayar;
        int kembalian = 0;
        if (metode == 1) {
            // while: uang bayar harus cukup
            cout << "Total yang harus dibayar: Rp " << totalAkhir << endl;
            cout << "Uang diterima : Rp ";
            cin >> bayar;
            while (bayar < totalAkhir) {
                cout << "Uang kurang! Masukkan lagi : Rp ";
                cin >> bayar;
            }
            kembalian = bayar - totalAkhir;
        } else {
            bayar = totalAkhir;    // non-tunai: dibayar pas
        }

        // Tampilkan rekap transaksi (struk)
        cout << "\n=====================================\n";
        cout << "           STRUK BELANJA\n";
        cout << "=====================================\n";
        cout << left << setw(4) << "No"
            << setw(14) << "Barang"
            << setw(10) << "Harga"
            << setw(6) << "Qty"
            << "Subtotal\n";
        cout << "-------------------------------------\n";
        for (int i = 0; i < n; i++) {
            cout << left << setw(4) << i + 1
                << setw(14) << nama[i]
                << setw(10) << harga[i]
                << setw(6) << jumlah[i]
                << subtotal[i] << endl;
        }
        cout << "-------------------------------------\n";
        cout << "Total belanja : Rp " << total << endl;
        cout << "Diskon (" << persenDiskon << "%)  : Rp " << diskon << endl;
        cout << "Total bayar   : Rp " << totalAkhir << endl;
        cout << "Metode        : " << namaMetode << endl;
        cout << "Dibayar       : Rp " << bayar << endl;
        cout << "Kembalian     : Rp " << kembalian << endl;
        cout << "=====================================\n";
        cout << "     Terima kasih sudah berbelanja!\n";
        cout << "=====================================\n";

        // Simpan ke rekap harian
        jumlahTransaksi++;
        pendapatanHarian = pendapatanHarian + totalAkhir;
        totalDiskonHarian = totalDiskonHarian + diskon;

        cout << "\nTransaksi lagi? (y/n): ";
        cin >> lagi;
        cout << endl;

    } while (lagi == 'y' || lagi == 'Y');

    // Rekap penjualan toko
    cout << "=====================================\n";
    cout << "        REKAP PENJUALAN HARI INI\n";
    cout << "=====================================\n";
    cout << "Jumlah transaksi   : " << jumlahTransaksi << endl;
    cout << "Total diskon       : Rp " << totalDiskonHarian << endl;
    cout << "Total pendapatan   : Rp " << pendapatanHarian << endl;
    cout << "=====================================\n";

    return 0;
}