#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    int pilihan;
    int harga;
    string makanan;

    cout << setw(30) << setfill('=') << "" << endl;
    cout << "=== SELAMAT DATANG DI KAFE ===" << endl;
    cout << setw(30) << setfill('=') << "" << endl;
    cout << "1. Kopi" << endl;
    cout << "2. Teh" << endl;
    cout << "3. Roti" << endl;
    cout << "4. Keluar" << endl;
    cout << "===============================" << endl;
    cout << "Silahkan pilih menu anda di pilihan menu : ";
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            makanan = "Kopi";
            harga = 35000;
            break;
        case 2:
            makanan = "Teh";
            harga = 10000;
            break;
        case 3:
            makanan = "Roti";
            harga = 25000;
            break;
        case 4:
            cout << "Terima kasih telah berkunjung!Selamat datang kembali!" << endl;
            return 0;
        default:
            cout << "Pilihan tidak tersedia. Silakan pilih menu yang tersedia." << endl;
            return 0;
    }
    if (pilihan >= 1 || pilihan <= 3) {
        int jumlah;
        cout << "Jumlah yang ingin dibeli: ";
        cin >> jumlah;

        int total = jumlah * harga;

        cout << setw(30) << setfill('=') << "" << endl;
        cout << "====== STRUK PEMBAYARAN ======" << endl;
        cout << "Produk : " << makanan << endl;
        cout << "Harga  : Rp " << harga << endl;
        cout << "Jumlah Pembelian : " << jumlah << endl;
        cout << "Total pesanan : Rp " << total << endl;
        cout << setw(30) << setfill('=') << "" << endl;
        cout << "======== TERIMA KASIH ========" << endl;
        return 0;
    }
    
}