#include <iostream>
using namespace std;
int main() {
    int nilai[5] = {80, 90, 75, 85, 95};
    int tertinggi = nilai[0];
    int terendah = nilai[0];
    for (int i = 1; i < 5; i++) {
        if (nilai[i] > tertinggi) {
            tertinggi = nilai[i];
        }
        if (nilai[i] < terendah) {
            terendah = nilai[i];
        }
    }
    cout << "Nilai tertinggi: " << tertinggi << endl;
    cout << "Nilai terendah: " << terendah << endl;
    return 0;
}