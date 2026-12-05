#include <iostream> // Header file untuk input dan output
#include <string> // Header file untuk menggunakan tipe data string
using namespace std;
int main() {
    string nama[20]; // Array untuk menyimpan nama pasien, maksimal 20 pasien
    string layanan[20];
    int biaya[20];
    int diskon[20];
    int totalBayar[20];
    int jumlahPasien;
    int pilihanLayanan;
    int totalKeseluruhan;
    char ulang; // Variabel untuk mengulang program

    do {
        totalKeseluruhan = 0; // Inisialisasi total keseluruhan pembayaran
        cout << "\n===================================" << endl;
        cout << "      PENDAFTARAN KLINIK" << endl;
        cout << "===================================" << endl;
        cout << "Masukkan jumlah pasien (1-20): ";
        cin >> jumlahPasien;
        
        while (jumlahPasien < 1 || jumlahPasien > 20) { // Validasi input jumlah pasien dan jika jumlah pasien tidak valid, maka akan meminta input ulang
            cout << "Jumlah tidak valid!" << endl;
            cout << "Masukkan jumlah pasien (1-20): ";
            cin >> jumlahPasien;
        }
        cin.ignore(1000, '\n'); // Membersihkan buffer input agar tidak terjadi masalah saat membaca input string berikutnya

        for (int i = 0; i < jumlahPasien; i++) { // Looping untuk setiap pasien dan jka jumlah pasien = 3, maka i = 0,1,2 dan akan mengulang sebanyak 3 kali
            cout << "\nPasien ke-" << i + 1 << endl;
            cout << "Nama pasien: ";
            getline(cin, nama[i]); // Membaca input nama pasien dengan spasi dan menyimpannya di array nama[i]

            do {
                cout << "\nPILIHAN LAYANAN" << endl;
                cout << "1. Pemeriksaan Umum" << endl;
                cout << "2. Pemeriksaan Gigi" << endl;
                cout << "3. Pemeriksaan Ibu dan Anak" << endl;
                cout << "4. Pemeriksaan Laboratorium" << endl;
                cout << "5. Keluar" << endl;
                cout << "Pilih layanan: ";
                cin >> pilihanLayanan;

                switch (pilihanLayanan) { //kenapa ga pake if else? karena switch case lebih efisien untuk banyak kondisi dibandingkan if else
                    case 1:
                        layanan[i] = "Pemeriksaan Umum";
                        biaya[i] = 50000;
                        break;

                    case 2:
                        layanan[i] = "Pemeriksaan Gigi";
                        biaya[i] = 75000;
                        break;

                    case 3:
                        layanan[i] = "Pemeriksaan Ibu dan Anak";
                        biaya[i] = 60000;
                        break;

                    case 4:
                        layanan[i] = "Pemeriksaan Laboratorium";
                        biaya[i] = 100000;
                        break;

                    case 5:
                        layanan[i] = "Keluar";
                        cout << "Terima kasih telah menggunakan layanan kami!" << endl;
                        break;

                    default:
                        cout << "Pilihan tidak tersedia!" << endl;
                        break;
                }

            } while (pilihanLayanan < 1 || pilihanLayanan > 5); // Validasi input pilihan layanan dan jika pilihan layanan tidak valid, maka akan meminta input ulang

            if (biaya[i] >= 100000) { //kenapa pake if else? karena switch case lebih efisien untuk banyak kondisi dibandingkan if else dan juga if else lebih fleksibel untuk kondisi yang lebih kompleks, seperti  perhitungan diskon berdasarkan biaya.
                diskon[i] = biaya[i] * 10 / 100;
            }
            else if (biaya[i] >= 75000) {
                diskon[i] = biaya[i] * 5 / 100;
            }
            else {
                diskon[i] = 0;
            }

            totalBayar[i] = biaya[i] - diskon[i]; // Menghitung total pembayaran setelah diskon dan menyimpannya di array totalBayar[i]

            totalKeseluruhan += totalBayar[i]; // Menghitung total keseluruhan pembayaran dan menyimpannya di variabel totalKeseluruhan

            cin.ignore(1000, '\n'); // Membersihkan buffer input agar tidak terjadi masalah saat membaca input string berikutnya
        }

        cout << "\n===================================" << endl;
        cout << "       REKAP PENDAFTARAN KLINIK" << endl;
        cout << "===================================" << endl;

        for (int i = 0; i < jumlahPasien; i++) { //kalo jumlahPasien = 3, maka i = 0,1,2 dan akan mengulang sebanyak 3 kali
            cout << "\nPasien ke-" << i + 1 << endl; // Menampilkan data pasien ke-i
            cout << "Nama       : " << nama[i] << endl;
            cout << "Layanan    : " << layanan[i] << endl;
            cout << "Biaya      : Rp " << biaya[i] << endl;
            cout << "Diskon     : Rp " << diskon[i] << endl;
            cout << "Total Bayar: Rp " << totalBayar[i] << endl;
        }

        cout << "\n===================================" << endl;
        cout << "Total Seluruh Pembayaran: Rp "<< totalKeseluruhan << endl;
        cout << "===================================" << endl;
        cout << "\nApakah ingin melakukan pendaftaran lagi? (Y/T): "; //kalo pengguna ingin melakukan pendaftaran lagi, maka program akan mengulang dari awal, kalo tidak maka program akan berhenti
        cin >> ulang;

    } while (ulang == 'Y' || ulang == 'y'); //kalo pengguna memasukkan Y atau y maka program akan mengulang dari awal, kalo tidak maka program akan berhenti
    cout << "\nTerima kasih!" << endl;

    return 0;
}
