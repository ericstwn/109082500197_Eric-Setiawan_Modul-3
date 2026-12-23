#ifndef PELAJARAN_H_INCLUDED
#define PELAJARAN_H_INCLUDED

#include <string>

using namespace std;

struct pelajaran {
    string namaMatkul;
    string kodeMatkul;
};

pelajaran buat_pelajaran(string namaMatkul, string kodeMatkul);
void tampil_pelajaran(pelajaran pel);

#endif