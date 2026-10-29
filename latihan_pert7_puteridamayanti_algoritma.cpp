#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// Preprocrssor Directive & Macro Constant 
#define JUDUL_PRAKTIKUM "Praktikum Dasar Pemrograman Dasar c/c++"

int main(){
    const float PI = 3.14159;
    string nama;
    int jamKerja, jamLembur;
    double tarifPerJam, gajiPokok, uangLembur, totalGaji;

    cout << "===============================" << endl;
    cout << "     " << JUDUL_PRAKTIKUM << endl;
    cout << "===============================" << endl;

    cout << "Masukkan : ";
    getline(cin, nama); //membaca input string dengan spasi

    cout << "Masukkan Jam Kerja Utama : ";
    cin >> jamKerja;

    cout << "Masukkan Jam Lembur : ";
    cin >> jamLembur;

    cout << "Masukkan Tarif Per Jam : ";
    cin >> tarifPerJam;

    gajiPokok = jamKerja * tarifPerJam;
    uangLembur = jamLembur * (tarifPerJam * 1.5);
    totalGaji = gajiPokok + uangLembur;

    double pajak = totalGaji * 0.1; // 10% pajak
    totalGaji -= pajak; // Mengurangi total gaji dengan pajak

    cout << "\n-----------------------------------------" << endl;
    cout << "           RINCIAN GAJI SLIP               " << endl;
    cout << "-----------------------------------------" << endl;
    cout << "Praktikan    : " << nama << endl;
    cout << fixed << setprecision(2); // Menampilkan 2 angka di belakang koma
    cout << "Gaji Pokok   : Rp " << gajiPokok << endl;
    cout << "Uang Lembur  : Rp " << uangLembur << endl;
    cout << "Pajak (10%)  : Rp " << pajak << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "Gaji Bersih   : Rp " << totalGaji << endl;
    cout << "===================================================" << endl;

    return 0;
}