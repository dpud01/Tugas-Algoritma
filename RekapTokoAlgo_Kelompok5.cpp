#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAKS = 20;

int main() {
    string nama[MAKS];
    int jumlah[MAKS];
    int jumlahTransaksi = 0;
    int totalItem = 0;
    int n;
    double harga[MAKS];
    double subtotal[MAKS];
    double omsetHariIni    = 0;
    double total = 0;
    double persenDiskon;
    double bayar;
    char lagi;

    cout << fixed << setprecision(0);

    do {
        cout << "\n========== SISTEM KASIR TOKO ==========\n";
        do {
            cout << "Jumlah jenis barang (1-" << MAKS << "): ";
            cin >> n;
        } while (n < 1 || n > MAKS);
        cin.ignore();

        for (int i = 0; i < n; i++) {
            cout << "\nBarang ke-" << i + 1 << endl;
            cout << "  Nama   : ";
            getline(cin, nama[i]);

            do {
                cout << "  Harga  : Rp ";
                cin >> harga[i];
                if (harga[i] <= 0) cout << "  Harga harus > 0!\n";
            } while (harga[i] <= 0);

            do {
                cout << "  Jumlah : ";
                cin >> jumlah[i];
                if (jumlah[i] <= 0) cout << "  Jumlah harus > 0!\n";
            } while (jumlah[i] <= 0);
            cin.ignore();

            subtotal[i] = harga[i] * jumlah[i];
            total += subtotal[i];
        }

        if (total >= 750000)      persenDiskon = 15;
        else if (total >= 350000) persenDiskon = 10;
        else if (total >= 200000) persenDiskon = 5;
        else                      persenDiskon = 0;

        double diskon      = total * persenDiskon / 100;
        double totalAkhir  = total - diskon;
        cout << "\nTotal yang harus dibayar: Rp " << totalAkhir << endl;
        do {
            cout << "Uang pembayaran : Rp ";
            cin >> bayar;
            if (bayar < totalAkhir) cout << "Uang kurang!\n";
        } while (bayar < totalAkhir);
        double kembalian = bayar - totalAkhir;

        cout << "\n========================================================\n";
        cout << "                    STRUK PEMBELIAN\n";
        cout << "========================================================\n";
        cout << setw(4) << "No" << endl;
        cout << setw(18) << "Barang" << endl;
        cout << setw(10) << "Harga" << endl;
        cout << setw(6) << "Qty" << endl;
        cout << setw(14) << "Subtotal" << endl;
        cout << "--------------------------------------------------------\n";

        for (int i = 0; i < n; i++) {
            cout<< setw(4)  << i + 1
                << setw(18) << nama[i].substr(0, 17)
                << setw(10) << harga[i]
                << setw(6)  << jumlah[i]
                << setw(14) << subtotal[i] << endl;
            totalItem += jumlah[i];
        }

        cout << "--------------------------------------------------------\n";
        cout << setw(38) << "Total item"        << setw(16) << totalItem << endl;
        cout << setw(38) << "Total belanja"     << setw(13) << "Rp " << total << endl;
        cout << setw(38) << ("Diskon (" + to_string((int)persenDiskon) + "%)")
            << setw(13) << "Rp " << diskon << endl;
        cout << setw(38) << "TOTAL BAYAR"       << setw(13) << "Rp " << totalAkhir << endl;
        cout << setw(38) << "Tunai"             << setw(13) << "Rp " << bayar << endl;
        cout << setw(38) << "Kembalian"         << setw(13) << "Rp " << kembalian << endl;
        cout << "========================================================\n";
        cout << "           Terima kasih sudah berbelanja!\n";
        cout << "========================================================\n";

        jumlahTransaksi++;
        omsetHariIni += totalAkhir;

        cout << "\nTransaksi baru? (y/n): ";
        cin >> lagi;

    } while (lagi == 'y' || lagi == 'Y');

    cout << "\n===== REKAP PENJUALAN HARI INI =====\n";
    cout << "Jumlah transaksi : " << jumlahTransaksi << endl;
    cout << "Total pendapatan : Rp " << omsetHariIni << endl;
    cout << "====================================\n";

    return 0;
}