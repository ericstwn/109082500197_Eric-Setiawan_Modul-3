#include <iostream>
#include "pelajaran.h"

using namespace std;

int main() {
    string namaMatkul = "Struktur Data";
    string kodeMatkul = "STD";

    pelajaran pel = buat_pelajaran(namaMatkul, kodeMatkul);

    tampil_pelajaran(pel);

    return 0;
}