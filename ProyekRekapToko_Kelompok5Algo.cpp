#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
    const int MAX = 20;
    string nama[MAX];
    double harga[MAX];
    double diskon[MAX];
    double bayar[MAX];
    double kembalian[MAX];
    int jumlah[MAX];
    double subtotal;
    int jumlahTransaksi = 0;
    double omsetTotal = 0.0;
    char lagi = 'n';

    do {
        int n;
        double total=0.0;
        cout << "\n===== KASIR TOKO =====" << endl;
        do {
            cout << "Masukkan jumlah barang (1-20): ";
            cin >> n;
            if (n < 1 || n > MAX) {
            }
        } while (n < 1 || n > MAX);
        cin.ignore();

        for (int i = 0; i < n; i++) {
            cout << "\nBarang ke-" << i + 1 << endl;
            cout << "Nama Barang: ";
            getline(cin, nama[i]);

            do {
                cout << "Harga Barang:Rp ";
                cin >> harga[i];
                if (harga[i] < 0) {
                    cout << "Harga barang tidak boleh negatif. Silakan coba lagi." << endl;
                }
            } while (harga[i] < 0);
            do {
                cout << "Jumlah Barang: ";
                cin >> jumlah[i];
                if (jumlah[i] < 0) {
                    cout << "Jumlah barang tidak boleh negatif. Silakan coba lagi." << endl;
                }
            } while (jumlah[i] < 0);
            cin.ignore();

            subtotal = harga[i] * jumlah[i];
            total += subtotal;
        }

        if (total >= 1000000) {
            diskon[jumlahTransaksi] = total * 0.1;
        } else if (total >= 500000) {
            diskon[jumlahTransaksi] = total * 0.05;
        }else if (total >= 250000) {
            diskon[jumlahTransaksi] = total * 0.02;
        } else {
            diskon[jumlahTransaksi] = 0.0;
        }

        double diskonTotal = diskon[jumlahTransaksi];
        double totalBayar = total - diskonTotal;
    
        cout << "\n===== STRUK PEMBELIAN =====" << endl;
        cout << left << setw(20) << "Nama Barang"
            << right << setw(10) << "Harga"
            << right << setw(10) << "Jumlah"
            << right << setw(15) << "Total" << endl;
        cout << "Total Belanja: Rp " << fixed << setprecision(2) << total << endl;
        cout << "Diskon: Rp " << fixed << setprecision(2) << diskonTotal << endl;
        cout << "Total Bayar: Rp " << fixed << setprecision(2) << totalBayar << endl;

        if (totalBayar > 0) {
            do {
                cout << "Masukkan uang bayar: Rp ";
                cin >> bayar[jumlahTransaksi];
                if (bayar[jumlahTransaksi] < totalBayar) {
                    cout << "Uang bayar tidak cukup. Silakan coba lagi." << endl;
                }
            } while (bayar[jumlahTransaksi] < totalBayar);
            kembalian[jumlahTransaksi] = bayar[jumlahTransaksi] - totalBayar;
        } else {
            bayar[jumlahTransaksi] = 0.0;
            kembalian[jumlahTransaksi] = 0.0;
        }
        
        omsetTotal += totalBayar;
        jumlahTransaksi++;

        cout << "\nApakah ingin melakukan transaksi lagi? (y/n): ";
        cin >> lagi;
    } while ((lagi == 'y' || lagi == 'Y') && jumlahTransaksi < MAX);
    
        cout << "\n===== REKAP PENJUALAN =====" << endl;
        cout << "Jumlah Transaksi: " << jumlahTransaksi << endl;
        cout << "Omset Total: Rp " << fixed << setprecision(2) << omsetTotal << endl;
        cout << "==============================" << endl;

    return 0;
}