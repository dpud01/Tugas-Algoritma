#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    int nilai;
    cout << "Masukkan nilai: ";
    cin >> nilai;

    // Menggunakan if-else untuk menentukan kategori nilai
    if (nilai >= 90) {
        cout << "Kategori: A" << endl;
    } else if (nilai >= 80) {
        cout << "Kategori: B" << endl;
    } else if (nilai >= 70) {
        cout << "Kategori: C" << endl;
    } else if (nilai >= 60) {
        cout << "Kategori: D" << endl;
    } else {
        cout << "Kategori: E" << endl;
    }

    return 0;
}