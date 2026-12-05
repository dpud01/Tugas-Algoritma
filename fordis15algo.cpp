#include <iostream>
using namespace std;

int main() {
    int menu;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Lihat Data" << endl;
        cout << "2. Tambah Data" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih Menu: ";
        cin >> menu;

        switch (menu) {
            case 1:
                cout << "Menampilkan Data..." << endl;
                break;
            case 2:
                cout << "Menambahkan Data..." << endl;
                break;
            case 3:
                cout << "Terima kasih!" << endl;
                break;
            default:
                cout << "Pilihan tidak tersedia!" << endl;
                break;
        }
    } while (menu != 3);
    return 0;
}