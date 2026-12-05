#include <iostream>
using namespace std;
int main () {
    int pilihan;
    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Tampilkan Data" << endl;
        cout << "2. Tambah Data" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih Menu: " << endl;
        cin >> pilihan;
    if (pilihan == 1) {
        cout << "Data Mahasiswa ditampilkan." << endl;
    }
    else if (pilihan == 2) {
        cout << "Data Mahasiswa ditambahkan." << endl;
    }
    else if (pilihan == 3) {
        cout << "Program Selesai." << endl;
        break;
    }
    else {
        cout << "Pilihan tidak tersedia!" << endl;
    }

    } while (pilihan != 3);
    return 0;
}