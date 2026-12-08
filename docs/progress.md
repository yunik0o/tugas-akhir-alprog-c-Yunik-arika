# CATATAN PROSES PENGEMBANGAN PROYEK

# Nama Proyek: Sistem Informasi Inventaris Perlengkapan Kesehatan
Bahasa Pemrograman: C

Entri 1 — Menentukan Ide Proyek

Mulai mencari ide program yang dapat dibuat menggunakan bahasa C. Ide awal diarahkan pada bidang bisnis dan ekonomi, kemudian dikembangkan menjadi sistem inventaris perlengkapan kesehatan. Pemilihan ide mempertimbangkan manfaat program dan tingkat kesulitan yang sesuai dengan kemampuan pemrograman saat ini.

Entri 2 — Mengidentifikasi Masalah dan Pengguna

Menentukan permasalahan yang ingin diselesaikan, yaitu kesulitan dalam mencatat dan memantau persediaan barang. Pengguna yang dituju adalah orang yang bertanggung jawab mengelola stok perlengkapan kesehatan.

Solusi yang dipilih adalah program inventaris sederhana berbasis terminal.

Entri 3 — Membuat Struktur Awal Program

Mulai membuat struktur dasar program menggunakan bahasa C. Pada tahap ini ditentukan kapasitas maksimal data, ukuran nama barang, dan deklarasi array untuk menyimpan informasi barang.

Contoh kode:

#include <stdio.h>
#include <string.h>

#define MAX_OBAT 20
#define MAX_HARGA 20
#define MAX_NAMA 40

Kemudian membuat array untuk menyimpan data awal:

char namaObat[MAX_OBAT][MAX_NAMA];
int stokObat[MAX_OBAT];
int stokKosong[MAX_OBAT];
int harga[MAX_HARGA];

int jumlahObat = 0;

Entri 4 — Membuat Fungsi dan Menu Utama

Mulai membagi program menjadi beberapa fungsi agar setiap fitur memiliki tugas masing-masing. Menu utama dibuat menggunakan "switch" dan perulangan "do-while" agar pengguna dapat memilih fitur dan kembali ke menu utama.

Contoh kode menu:

do {
    printf("\n=== MENU INVENTARIS ===\n");
    printf("1. Tampilkan Barang\n");
    printf("2. Tambah Barang\n");
    printf("3. Transaksi\n");
    printf("4. Update Stok\n");
    printf("5. Stok Kosong\n");
    printf("6. Cari Barang\n");
    printf("7. Urutkan Stok\n");
    printf("8. Keluar\n");

    // Input pilihan dan proses switch

} while (pilihan != 8);

Entri 5 — Mengembangkan Fitur Program

Mulai mengembangkan fitur berdasarkan menu yang sudah dibuat, seperti menampilkan data barang, menambahkan barang baru, melakukan transaksi, memperbarui stok, mencari barang, dan mengurutkan stok.

Contoh kode pencarian menggunakan "strcmp()":

for (int i = 0; i < jumlahObat; i++) {
    if (strcmp(namaObat[i], cari) == 0) {
        idx = i;
        break;
    }
}

Kode tersebut digunakan untuk membandingkan nama barang yang dicari dengan nama barang yang tersimpan di dalam array.

Entri 6 — Menambahkan Validasi Input Angka

Menambahkan fungsi "bacaAngka()" untuk memeriksa input angka dari pengguna. Fungsi ini digunakan agar program dapat membedakan input angka yang valid dengan input yang tidak sesuai.

Contoh kode:

int bacaAngka(char pesan[], int *nilai) {
    char input[100];
    char tambahan;

    printf("%s", pesan);

    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 0;
    }

    if (sscanf(input, "%d %c", nilai, &tambahan) != 1) {
        return 0;
    }

    return 1;
}

Entri 7 — Menemukan dan Memperbaiki Kendala

Menemukan kendala pada input nama barang. Data yang dimasukkan menggunakan "fgets()" dapat membawa karakter newline ("\n"), sehingga pencarian menggunakan "strcmp()" tidak selalu menemukan nama yang sesuai.

Perbaikan dilakukan dengan membuat fungsi "hapusNewline()".

Contoh kode:

void hapusNewline(char teks[]) {
    teks[strcspn(teks, "\n")] = '\0';
}

Fungsi tersebut dipanggil setelah membaca input nama barang agar karakter newline tidak mengganggu proses pencarian dan perbandingan teks.

Entri 8 — Melakukan Pengujian dan Perbaikan

Mulai mencoba setiap fitur program untuk mengetahui apakah fungsi berjalan sesuai tujuan. Pengujian dilakukan terhadap penampilan data, penambahan barang, pencarian, pembaruan stok, transaksi, dan pengurutan data.

Jika ditemukan kesalahan, dilakukan pemeriksaan pada bagian kode yang berkaitan dan perbaikan secara bertahap.

Entri 9 — Menyiapkan Dokumentasi dan Repository

Menyusun dokumen proyek, meliputi rancangan program, laporan, dokumentasi pengujian, dan catatan penggunaan AI. File program dan dokumentasi kemudian ditata ke dalam folder "data", "docs", dan "src" sebelum diunggah ke GitHub.

Evaluasi Proses

Selama pengerjaan proyek, kendala utama yang ditemukan adalah memahami penggunaan fungsi, array, dan pengolahan input pada bahasa C. Pengembangan dilakukan secara bertahap dengan mencoba setiap bagian program dan memperbaiki kesalahan yang ditemukan.

Melalui proyek ini, saya belajar bahwa pembuatan program membutuhkan perencanaan, penerapan konsep pemrograman, pengujian, dan perbaikan agar program dapat berjalan sesuai tujuan.
