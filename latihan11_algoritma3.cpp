#include <iostream>
using namespace std;

int main() {
    char nilai;

    cout << "===== NILAI MAHASISWA =====" << endl;
    cout << "A. Sangat Baik" << endl;
    cout << "B. Baik" << endl;
    cout << "C. Cukup" << endl;
    cout << "D. Kurang" << endl;

    cout << "Masukkan nilai: ";
    cin >> nilai;

    switch (nilai) {
        case 'A':
        case 'a':
            cout << "Sangat Baik" << endl;
            break;
        case 'B':
        case 'b':
            cout << "Baik" << endl;
            break;
        case 'C':
        case 'c':
            cout << "Cukup" << endl;
            break;
        case 'D':
        case 'd':
            cout << "Kurang" << endl;
            break;
        case 'E':
        case 'e':
            cout << "Sangat Kurang" << endl;
            break;
        default:
            cout << "Nilai tidak valid." << endl;
    }
    return 0;
}