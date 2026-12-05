#include <iostream>
#include <string>
using namespace std;
int main () {
    string passsword;
    cout << "Masukkan Password: ";
    cin >> passsword;
    while (passsword != "kelompok5") {
        cout << "Password Salah!." << endl;
        cout << "Masukkan Password lagi: ";
        cin >> passsword;
    }
    cout << "Login berhasil";
    return 0;
}