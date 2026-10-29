#include <iostream>
using namespace std;

int main() {
    int pilihan;
    float angka1, angka2, hasil;

    cout << "===== MENU OPERASI =====" << endl;
    cout << "1. Penjumlahan" << endl;
    cout << "2. Pengurangan" << endl;
    cout << "3. Perkalian" << endl;
    cout << "4. Pembagian" << endl;

    cout << "Pilih menu: ";
    cin >> pilihan;
    cout << "Masukkan bilangan pertama: ";
    cin >> angka1;

    cout << "Masukkan bilangan kedua: ";
    cin >> angka2;

    switch (pilihan) {
        case 1:
        hasil = angka1 + angka2;
        cout << "Hasil = " << hasil << endl;
            break;
        case 2:
        hasil = angka1 - angka2;
        cout << "Hasil = " << hasil << endl;
            break;
        case 3:
        hasil = angka1 * angka2;
        cout << "Hasil = " << hasil << endl;
            break;
        case 4:
        if (angka2 != 0) {
            hasil = angka1 / angka2;
            cout << "Hasil = " << hasil << endl;
        } else {
            cout << "Tidak dapat melakukan pembagian dengan nol." << endl;
        }
        break;
        default:
        cout << "Pilihan tidak valid." << endl;
    }
    return 0;
}