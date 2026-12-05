#include <iostream>
#include "sipus.h"

using namespace std;

int lulus = 0;
int gagal = 0;

// Fungsi untuk memeriksa hasil pengujian
void cek(bool kondisi, const string& nama) {
    if (kondisi) {
        cout << "[LULUS] " << nama << endl;
        lulus++;
    } else {
        cout << "[GAGAL] " << nama << endl;
        gagal++;
    }
}

int main() {
    DaftarAnggota anggota;

    // Pengujian 1: Inisialisasi
    inisialisasiAnggota(anggota, 4);

    cek(anggota.n == 0, "Inisialisasi jumlah anggota");
    cek(anggota.kapasitas == 4, "Inisialisasi kapasitas");

    // Pengujian 2: Menambahkan anggota
    Anggota ag1 = {"AG-001", "Imanuel", "Teknologi Informasi", 0};
    Anggota ag2 = {"AG-002", "Budi", "Teknik Sipil", 0};
    Anggota ag3 = {"AG-003", "Sari", "Arsitektur", 0};
    Anggota ag4 = {"AG-004", "Dina", "Teknologi Informasi", 0};

    cek(tambahAnggota(anggota, ag1), "Tambah anggota pertama");
    cek(tambahAnggota(anggota, ag2), "Tambah anggota kedua");
    cek(tambahAnggota(anggota, ag3), "Tambah anggota ketiga");
    cek(tambahAnggota(anggota, ag4), "Tambah anggota keempat");

    cek(anggota.n == 4, "Jumlah anggota menjadi 4");

    // Pengujian 3: ID ganda
    Anggota agGanda = {"AG-001", "Nama Lain", "Teknik Mesin", 0};

    cek(!tambahAnggota(anggota, agGanda), "Menolak ID anggota ganda");

    // Pengujian 4: ID tidak valid
    Anggota agInvalid = {"ABC-001", "Andi", "Teknik Sipil", 0};

    cek(!tambahAnggota(anggota, agInvalid), "Menolak format ID tidak valid");

    // Pengujian 5: Pembesaran kapasitas
    Anggota ag5 = {"AG-005", "Rina", "Kedokteran", 0};

    cek(tambahAnggota(anggota, ag5), "Tambah anggota kelima");
    cek(anggota.kapasitas == 8, "Kapasitas bertambah menjadi 8");
    cek(anggota.n == 5, "Jumlah anggota menjadi 5");

    // Pengujian 6: Mengubah data
    cek(
        ubahAnggota(anggota, "AG-001", "Imanuel Danu",
                    "Teknologi Informasi"),
        "Mengubah data anggota"
    );

    cek(
        anggota.data[0].nama == "Imanuel Danu",
        "Memeriksa nama setelah diubah"
    );

    // Pengujian 7: Mengubah ID yang tidak ditemukan
    cek(
        !ubahAnggota(anggota, "AG-999", "Nama Baru", "Teknik Sipil"),
        "Menolak perubahan ID yang tidak ditemukan"
    );

    // Pengujian 8: Menampilkan data
    cout << "\n===== HASIL TAMPILAN ANGGOTA =====\n";
    tampilAnggota(anggota);

    cek(anggota.n == 5, "Data anggota tetap tersedia setelah ditampilkan");

    // Pengujian 9: Membebaskan memori
    bebaskanAnggota(anggota);

    cek(anggota.data == nullptr, "Memori berhasil dibebaskan");
    cek(anggota.n == 0, "Jumlah anggota kembali menjadi 0");
    cek(anggota.kapasitas == 0, "Kapasitas kembali menjadi 0");

    // Ringkasan
    cout << "\n========== HASIL PENGUJIAN ==========\n";
    cout << "Lulus : " << lulus << endl;
    cout << "Gagal : " << gagal << endl;

    return (gagal == 0) ? 0 : 1;
}
