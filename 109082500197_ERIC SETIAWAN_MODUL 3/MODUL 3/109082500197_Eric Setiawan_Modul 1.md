# <h1 align="center">Laporan Praktikum Modul 3 - ABSTRACT DATA TYPE</h1>

<p align="center">Eric Setiawan - 109082500197</p>

## Dasar Teori

Pada modul ini, kita mempelajari Abstract Data Type (ADT), yaitu konsep untuk mengelola data dan menentukan operasi yang bisa dilakukan pada data tersebut. Dengan menggunakan ADT, program dapat dibuat lebih rapi dan mudah dipahami karena bagian tipe data, fungsi atau prosedur, dan program utama bisa dipisahkan. Dalam bahasa C++, konsep ini bisa diterapkan dengan menggunakan `struct`, fungsi, dan prosedur.

### A. Struktur Data <br/>

Struktur data merupakan cara mengorganisir dan menyimpan data dalam komputer sehingga dapat diakses dan dimodifikasi secara efisien. Struktur data yang baik memungkinkan program berjalan dengan lebih cepat dan menggunakan memori lebih optimal. Beberapa contoh struktur data dasar antara lain array, linked list, stack, queue, tree, dan graph. Dalam pembelajaran struktur data, bahasa C++ digunakan karena memberikan kontrol langsung terhadap memori melalui pointer dan efisiensi tinggi dalam eksekusi program.

#### 1. Variabel dan Tipe Data
Tipe data adalah kategorisasi untuk menentukan jenis nilai yang dapat disimpan variabel. Bahasa C++ menyediakan tipe data dasar seperti int (bilangan bulat), float dan double (bilangan desimal), char (karakter), dan bool (nilai benar/salah). Variabel harus dideklarasikan terlebih dahulu sebelum digunakan dengan format: tipe_data nama_variabel;

#### 2. Pointer
Pointer merupakan variabel yang menyimpan alamat memori dari variabel lain. Pointer dideklarasikan dengan tanda asterisk (*) dan menggunakan operator & untuk mendapatkan alamat. Pointer sangat penting dalam struktur data karena memungkinkan pembuatan linked list dan struktur dinamis lainnya. Operator * digunakan untuk mengakses nilai yang ditunjuk pointer (dereferencing).

#### 3. Array dan Function
Array adalah kumpulan elemen bertipe sama yang tersimpan dalam lokasi memori bersebelahan. Fungsi (function) adalah blok kode yang dapat dipanggil berkali-kali untuk melakukan tugas tertentu. Fungsi dalam C++ dapat menerima parameter dan mengembalikan nilai. Penggunaan fungsi membuat kode lebih terstruktur, mudah dipahami, dan dapat digunakan kembali.


## guided
### File Header (buku.h)
```C++
#ifndef BUKU_H
#define BUKU_H
#include <iostream>

using namespace std;

struct buku{
    string judul;
    int halaman;
    string penulis;
};

void editIsi(string judul, int halaman, string penulis, buku &buku);
void tampilkanisiBuku(buku buku);
bool checkPenulis(buku buku);


#endif
```
### File Implementasi (pelajaran.cpp)
```C++
#include "buku.h"

void editIsi(string judul, int halaman, string penulis, buku &buku)
{
    buku.judul = judul;
    buku.halaman = halaman;
    buku.penulis = penulis;
}

void tampilkanisiBuku(buku buku)
{
    cout << "Judul Buku : " << buku.judul << endl;
    cout << "Halaman Buku : " << buku.halaman << endl;
    cout << "Penulis Buku : " << buku.penulis << endl;
}

bool checkPenulis(buku buku)
{
    return buku.penulis == "";
}
```

### File main.cpp
```C++
#include <iostream>
#include "buku.h"

using namespace std;
int main()
{
    buku novel;
    string judul, penulis;
    int halaman;

    cout << "Masukkan judul buku : ";
    cin >> judul;
    cout << "Masukkan halaman buku : ";
    cin >> halaman;
    cout << "Masukkan penulis buku : ";
    cin >> penulis;

    editIsi(judul, halaman, penulis, novel);
    tampilkanisiBuku(novel);

    cout << checkPenulis(novel);

    return 0;
}
```
### 1. Operasi Nilai Mahasiswa
## source code unguided 1
## mahasiswa.h 
```C++
#ifndef MAHASISWA_H
#define MAHASISWA_H

#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    float uts;
    float uas;
    float tugas;
    float nilaiAkhir;
};

float hitungNilaiAkhir(float uts, float uas, float tugas);
void inputMahasiswa(Mahasiswa &k);
void tampilMahasiswa(Mahasiswa k);

#endif
```
## mahasiswa.cpp
```C++
#include <iostream>
#include "mahasiswa.h"

using namespace std;

float hitungNilaiAkhir(float uts, float uas, float tugas) {
    return (0.3 * uts) + (0.4 * uas) + (0.3 * tugas);
}

void inputMahasiswa(Mahasiswa &k) {
    cout << "Masukkan Nama : ";
    getline(cin >> ws, k.nama);

    cout << "Masukkan NIM  : ";
    cin >> k.nim;

    cout << "Nilai UTS     : ";
    cin >> k.uts;

    cout << "Nilai UAS     : ";
    cin >> k.uas;

    cout << "Nilai Tugas   : ";
    cin >> k.tugas;

    k.nilaiAkhir = hitungNilaiAkhir(k.uts, k.uas, k.tugas);
}

void tampilMahasiswa(Mahasiswa k) {
    cout << "Nama        : " << k.nama << endl;
    cout << "NIM         : " << k.nim << endl;
    cout << "Nilai UTS   : " << k.uts << endl;
    cout << "Nilai UAS   : " << k.uas << endl;
    cout << "Nilai Tugas : " << k.tugas << endl;
    cout << "Nilai Akhir : " << k.nilaiAkhir << endl;
}
```
## main1.cpp
```C++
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
```
### Output unguided 1 :

##### Output 1

![Screenshot Output unguided 1_1](https://github.com/(username github kalian)/(nama repository github kalian)/blob/main/(path folder menyimpan screenshot output)/(nama file screenshot output).png)

## penjelasan unguided 1
Program ini buat ngolah data nilai maksimal 10 mahasiswa, dan kodenya dipecah jadi tiga file. mahasiswa.h isinya struct Mahasiswa dan daftar fungsi. mahasiswa.cpp isinya fungsi buat input data, nampilin data, dan ngitung nilai akhir (UTS 30%, UAS 40%, tugas 30%). main.cpp minta jumlah mahasiswa, ngecek harus 1 sampai 10, lalu input dan nampilin datanya pakai loop for.


### 2. Buatlah ADT pelajaran
## source code unguided 2 pointer
## pelajaran.h
```C++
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
```
## pelajaran.cpp
```C++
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
```
## main2.cpp
```C++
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
```
### Output unguided 2 :

##### Output 1

![Screenshot Output unguided 2_1](https://github.com/(username github kalian)/(nama repository github kalian)/blob/main/(path folder menyimpan screenshot output)/(nama file screenshot output).png)

## penjelasan unguided 2 pointer
Program ini buat nyimpen dan nampilin data mata pelajaran, dan kodenya dipecah jadi tiga file. pelajaran.h isinya struct pelajaran (nama dan kode matkul) serta daftar fungsinya. pelajaran.cpp isinya fungsi buat_pelajaran buat ngisi data ke struct, dan tampil_pelajaran buat nampilinnya pakai cout. main.cpp ngisi data "Struktur Data" dengan kode "STD", lalu manggil kedua fungsi tadi.

### 3. Array 2D dengan pointer
## array.h
```C++
#ifndef ARRAY_H
#define ARRAY_H

#include <string>

using namespace std;

void tampilArray2D(int arr[3][3], string namaArray);
void tukarIsiArray(int arr1[3][3], int arr2[3][3], int baris, int kolom);
void tukarIsiPointer(int *ptr1, int *ptr2);

#endif
```
## array.cpp
```C++
#include <iostream>
#include "array.h"

using namespace std;

void tampilArray2D(int arr[3][3], string namaArray) {
    cout << "\nIsi " << namaArray << " :" << endl;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}

void tukarIsiArray(int arr1[3][3], int arr2[3][3],
                   int baris, int kolom) {
    int temp = arr1[baris][kolom];

    arr1[baris][kolom] = arr2[baris][kolom];
    arr2[baris][kolom] = temp;

    cout << "\nElemen baris " << baris
         << ", kolom " << kolom
         << " berhasil ditukar!" << endl;
}

void tukarIsiPointer(int *ptr1, int *ptr2) {
    int temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    cout << "\nIsi variabel yang ditunjuk pointer berhasil ditukar!"
         << endl;
}
```
## main3.cpp
```C++
#include <iostream>
#include "array.h"

using namespace std;

int main() {
    int arrayA[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int arrayB[3][3] = {
        {10, 11, 12},
        {13, 14, 15},
        {16, 17, 18}
    };

    cout << " KONDISI AWAL " << endl;

    tampilArray2D(arrayA, "Array A");
    tampilArray2D(arrayB, "Array B");

    tukarIsiArray(arrayA, arrayB, 1, 1);

    cout << "\n SETELAH PERTUKARAN ARRAY " << endl;

    tampilArray2D(arrayA, "Array A");
    tampilArray2D(arrayB, "Array B");

    int val1 = 99;
    int val2 = 88;

    int *p1 = &val1;
    int *p2 = &val2;

    cout << "\n SEBELUM TUKAR POINTER " << endl;
    cout << "Nilai Pointer 1: " << *p1
         << " | Nilai Pointer 2: " << *p2 << endl;

    tukarIsiPointer(p1, p2);

    cout << "\n SETELAH TUKAR POINTER " << endl;
    cout << "Nilai Pointer 1: " << *p1
         << " | Nilai Pointer 2: " << *p2 << endl;

    return 0;
}
```
### Output unguided 3 :

##### Output 1

![Screenshot Output unguided 3_1](https://github.com/(username github kalian)/(nama repository github kalian)/blob/main/(path folder menyimpan screenshot output)/(nama file screenshot output).png)

## penjelasan unguided 3
Program ini buat nukar isi array 2D dan isi variabel lewat pointer, dan kodenya dipecah jadi tiga file. array.h isinya daftar fungsi. array.cpp isinya fungsi tampilArray2D buat nampilin array 3x3, tukarIsiArray buat nukar elemen di posisi yang sama antara dua array, dan tukarIsiPointer buat nukar nilai dua variabel lewat pointer. Ketiganya pakai temp atau cout sesuai tugasnya, di mana temp jadi penampung sementara saat menukar. main.cpp nyiapin array A dan B, lalu nukar elemen di baris 1 kolom 1. Karena indeks mulai dari 0, yang ketukar itu angka tengahnya, yaitu 5 dan 14. Setelah itu p1 dan p2 nunjuk ke val1 dan val2, lalu nilainya ditukar dari 99 dan 88 jadi 88 dan 99.

## Kesimpulan

Struktur data merupakan fondasi penting dalam pemrograman untuk mengorganisasikan dan menyimpan data secara efisien. Bahasa C++ dipilih dalam praktikum ini karena menyediakan fitur powerful seperti pointer dan alokasi memori dinamis yang memungkinkan pembelajaran struktur data secara mendalam. Melalui pemahaman konsep dasar seperti tipe data, variabel, pointer, array, dan fungsi, mahasiswa diharapkan dapat mengimplementasikan berbagai struktur data dan memilih yang paling sesuai untuk menyelesaikan masalah pemrograman. Pembelajaran struktur data yang kuat akan memberikan fondasi solid untuk mengembangkan program yang lebih efisien di masa depan.

## Referensi

[1] Website Pembelajaran C++
cplusplus.com - Tutorial komprehensif C++ dengan referensi library standar
learncpp.com - Panduan pembelajaran C++ dari dasar hingga tingkat lanjut
geeksforgeeks.org - Tutorial C++, struktur data, dan algoritma dengan contoh kode
tutorialspoint.com - Tutorial interaktif C++ dan struktur data untuk pemula

<br>[2] Buku Referensi
Malik, D.S. (2017). Data Structures Using C++ - Fokus pada implementasi struktur data dengan C++
Lippman, B.E. dkk. (2012). C++ Primer - Panduan komprehensif untuk belajar C++
Horton, I. (2013). Ivor Horton's Beginning C++ - Pengenalan C++ dari dasar dengan mudah
Cormen, T.H., dkk. (2009). Introduction to Algorithms - Referensi algoritma dan struktur data

[3] Video Pembelajaran C++
Programming with Mosh - Tutorial C++ interaktif untuk pemula
Jenny's Lectures CS IT - Tutorial struktur data menggunakan C++ dengan penjelasan detail
The Cherno - Penjelasan mendalam tentang C++ dan konsep programming

