
#include "sipus.h"
#include <iostream>
#include <iomanip>
#include <cctype>

using namespace std;

// Memeriksa format ID anggota: AG-001
bool validIdAnggota(const string& id) {
    if (id.length() != 6) {
        return false;
    }

    if (id[0] != 'A' || id[1] != 'G' || id[2] != '-') {
        return false;
    }

    for (int i = 3; i < 6; i++) {
        if (!isdigit(static_cast<unsigned char>(id[i]))) {
            return false;
        }
    }

    return true;
}

// Memperbesar kapasitas array
bool perbesarAnggota(DaftarAnggota& a) {
    int kapasitasBaru = a.kapasitas * 2;

    Anggota* dataBaru = new Anggota[kapasitasBaru];

    for (int i = 0; i < a.n; i++) {
        dataBaru[i] = a.data[i];
    }

    delete[] a.data;

    a.data = dataBaru;
    a.kapasitas = kapasitasBaru;

    return true;
}

// Menginisialisasi array anggota
void inisialisasiAnggota(DaftarAnggota& a, int kapasitasAwal) {
    if (kapasitasAwal < 1) {
        kapasitasAwal = 1;
    }

    if (kapasitasAwal > 4) {
        kapasitasAwal = 4;
    }

    a.data = new Anggota[kapasitasAwal];
    a.n = 0;
    a.kapasitas = kapasitasAwal;
}

// Membebaskan memori anggota
void bebaskanAnggota(DaftarAnggota& a) {
    delete[] a.data;

    a.data = nullptr;
    a.n = 0;
    a.kapasitas = 0;
}

// Menambahkan anggota baru
bool tambahAnggota(DaftarAnggota& a, const Anggota& ag) {
    if (!validIdAnggota(ag.id) ||
        ag.nama.empty() || ag.prodi.empty()) {
        return false;
    }

    // Memeriksa ID ganda
    for (int i = 0; i < a.n; i++) {
        if (a.data[i].id == ag.id) {
            return false;
        }
    }

    // Memperbesar array jika sudah penuh
    if (a.n == a.kapasitas) {
        perbesarAnggota(a);
    }

    a.data[a.n] = ag;
    a.data[a.n].sedangPinjam = 0;
    a.n++;

    return true;
}

// Mengubah data anggota
bool ubahAnggota(DaftarAnggota& a, const string& id,
                 const string& namaBaru, const string& prodiBaru) {

    if (namaBaru.empty() || prodiBaru.empty()) {
        return false;
    }

    for (int i = 0; i < a.n; i++) {
        if (a.data[i].id == id) {
            a.data[i].nama = namaBaru;
            a.data[i].prodi = prodiBaru;

            return true;
        }
    }

    return false;
}

// Menampilkan seluruh data anggota
void tampilAnggota(const DaftarAnggota& a) {
    if (a.n == 0) {
        cout << "\nBelum ada data anggota.\n";
        return;
    }

    cout << "\n========== DATA ANGGOTA ==========\n";

    cout << left
         << setw(12) << "ID"
         << setw(25) << "Nama"
         << setw(25) << "Program Studi"
         << setw(15) << "Pinjaman"
         << endl;

    cout << string(77, '-') << endl;

    for (int i = 0; i < a.n; i++) {
        cout << left
             << setw(12) << a.data[i].id
             << setw(25) << a.data[i].nama
             << setw(25) << a.data[i].prodi
             << setw(15) << a.data[i].sedangPinjam
             << endl;
    }

    cout << "\nTotal anggota: " << a.n << endl;
}
