#include "sipus.h"

// Membuat array dinamis buku
void inisialisasi(DaftarBuku& d, int kapasitasAwal) {
    d.n = 0;

    if (kapasitasAwal < 1) {
        kapasitasAwal = 1;
    }

    d.kapasitas = kapasitasAwal;
    d.data = new Buku[d.kapasitas];
}

// Membebaskan memori array buku
void bebaskan(DaftarBuku& d) {
    delete[] d.data;

    d.data = nullptr;
    d.n = 0;
    d.kapasitas = 0;
}
