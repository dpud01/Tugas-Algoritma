#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){

    float alas, tinggi, hipotenusa;

    cout << "---Hitung Sisi Miring Segitiga---" << endl;
    cout << "Masukkan Panjang Alas : ";
    cin >> alas;

    cout << "Masukkan Panjang Tinggi : ";
    cin >> tinggi;
    
    hipotenusa = sqrt(alas * alas + tinggi * tinggi);

    cout << "Panjang Sisi Miring (hipotenusa) adalah : " << hipotenusa << endl;
    return 0;
}