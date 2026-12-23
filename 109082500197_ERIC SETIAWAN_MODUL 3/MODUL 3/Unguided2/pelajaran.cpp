#include "pelajaran.h"
#include <iostream>

pelajaran buat_pelajaran(string namaMatkul, string kodeMatkul) {
    pelajaran pel;
    pel.namaMatkul = namaMatkul;
    pel.kodeMatkul = kodeMatkul;
    return pel;
}

void tampil_pelajaran(pelajaran pel) {
    cout << "nama pelajaran: " << pel.namaMatkul << endl;
    cout << "nilai: " << pel.kodeMatkul << endl;
}