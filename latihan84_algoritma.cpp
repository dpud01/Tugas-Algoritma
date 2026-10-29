#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Masukkan Nilai Ke-1: ";
    cin >> a;
    cout << "Masukkan Nilai Ke-2: ";
    cin >> b;
    cout << "Masukkan Nilai Ke-3: ";
    cin >> c;

    if(a<b) {
        if(a<c) {
            cout << "Nilai Terkecil: " << a;
        } else {
            cout << "Nilai Terkecil: " << c;
        }
    } else {
        if(b<c) {
            cout << "Nilai Terkecil: " << b;
        } else {
            cout << "Nilai Terkecil: " << c;
        }
    }
    return 0;
}
    