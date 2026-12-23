#include <iostream>
#include "mahasiswa.h"

using namespace std;

int main() {
    Mahasiswa mhs[10];
    int jumlahMhs;

    cin >> jumlahMhs;

    if (jumlahMhs < 1 || jumlahMhs > 10) {
        cout << "Jumlah mahasiswa 1 sampai 10" << endl;
        return 0;
    }

    for (int i = 0; i < jumlahMhs; i++) {
        cout << "\nData Mahasiswa ke-" << i + 1 << endl;
        inputMahasiswa(mhs[i]);
    }

    for (int i = 0; i < jumlahMhs; i++) {
        tampilMahasiswa(mhs[i]);
    }

    return 0;
}