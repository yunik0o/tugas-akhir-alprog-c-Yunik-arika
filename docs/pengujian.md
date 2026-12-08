# DOKUMENTASI PENGUJIAN PROGRAM

# Nama Program: Sistem Informasi Inventaris Perlengkapan Kesehatan
Bahasa Pemrograman: C

1. Tujuan Pengujian

Pengujian dilakukan untuk mengetahui apakah setiap fitur program dapat berjalan sesuai dengan fungsi yang dirancang serta memastikan program dapat menangani input yang tidak sesuai.

2. Skenario Pengujian

No.| Fitur yang Diuji| Skenario| Hasil yang Diharapkan
1| Menampilkan data| Memilih menu tampilkan barang| Seluruh data barang ditampilkan
2| Menambahkan data| Memasukkan nama, stok, dan harga barang baru| Data baru masuk ke dalam daftar
3| Pencarian barang| Memasukkan nama barang yang tersedia| Data barang yang dicari ditemukan
4| Pencarian barang| Memasukkan nama yang tidak tersedia| Program menampilkan pesan bahwa barang tidak ditemukan
5| Pembaruan stok| Memilih barang dan memasukkan jumlah stok baru| Jumlah stok barang berubah
6| Transaksi barang| Memilih barang dan memasukkan jumlah transaksi| Stok diperbarui sesuai proses transaksi
7| Stok kosong| Memilih menu catatan stok kosong| Barang dengan stok nol ditampilkan
8| Pengurutan data| Memilih menu pengurutan stok| Data diurutkan berdasarkan stok dari terkecil
9| Validasi menu| Memasukkan pilihan menu di luar pilihan yang tersedia| Program menampilkan pesan kesalahan
10| Kapasitas array| Menambahkan barang ketika kapasitas sudah penuh| Program menolak penambahan data

3. Hasil Pengujian Aktual

kolom skenario dicoba pada program.
No.| Hasil Aktual| Status
1| [menampilkan seluruh data]| [Berhasil]
2| [adanya pertambahan data]| [Berhasil]
3| [barang yang dicari muncul]| [Berhasil]
4| [memunculkan barang apa saja yang tidak tersedia]| [Berhasil]
5| [menampilkan seluruh data yang terbaru]| [Berhasil]
6| [memunculkan struk pembayaran]| [Berhasil]
7| [memunculkan barang yang tidak memiliki stok]| [Berhasil]
8| [terurutnya data dari yang stok paling sedikit hingga banyak]| [Berhasil]
9| [memunculkan teks bahwa input tidak valid dan mengulang]| [Berhasil]
10| [memunculkan teks bahwa kapasitas array penuh]| [Berhasil]

4. Kesimpulan Pengujian

Pengujian dilakukan untuk memastikan fitur-fitur program dapat berjalan sesuai tujuan. Apabila ditemukan kesalahan, dilakukan pemeriksaan pada bagian kode yang berkaitan dan perbaikan sebelum program digunakan kembali.
