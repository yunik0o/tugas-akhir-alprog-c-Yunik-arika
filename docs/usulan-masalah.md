# USULAN MASALAH PROYEK

Judul: Sistem Informasi Inventaris Perlengkapan Kesehatan

1. Masalah

Pengelolaan persediaan perlengkapan kesehatan membutuhkan pencatatan dan pemantauan stok secara berkala. Informasi seperti nama barang, jumlah persediaan, dan harga perlu dikelola dengan baik agar mudah diperiksa. Ketika data belum terorganisasi, petugas dapat mengalami kesulitan dalam mencari informasi barang, memperbarui jumlah stok, serta mengetahui barang yang persediaannya telah habis.

2. Calon Pengguna

Calon pengguna program ini adalah petugas yang bertanggung jawab mengelola persediaan perlengkapan kesehatan, seperti petugas inventaris di apotek atau tempat penyedia perlengkapan kesehatan.

3. Bukti Konteks

Berdasarkan pengamatan awal terhadap lingkungan pengelolaan persediaan, pencatatan dan pengecekan ketersediaan barang merupakan kegiatan yang perlu dilakukan secara berkala. Hal ini menjadi dasar untuk mengusulkan program yang dapat membantu pengelolaan data inventaris. Pengamatan dilakukan tanpa wawancara langsung dengan calon pengguna, tetapi dengan pengamatan pengalaman langsung saat membeli obat seringnya petugas saat ditanya ketersediaan obat mereka suka mencari catatan serta menanykan kepada rekannya apakah obat tersebut tersedia bahkan ada petugas yang hingga mencarinya terlebih dahulu sehingga memakan waktu yang banyak hingga mengantri.

4. Solusi

Solusi yang diusulkan adalah membuat program Sistem Informasi Inventaris Perlengkapan Kesehatan menggunakan bahasa C. Program ini menyediakan fitur untuk menambahkan dan menampilkan data barang, mencari barang, memperbarui stok, melakukan simulasi transaksi, menampilkan daftar barang dengan stok kosong, serta mengurutkan data berdasarkan jumlah stok. supaya menjadi lebih efektif dan mudah.

5. Batasan

Program dibuat dalam bentuk aplikasi berbasis terminal dan hanya digunakan oleh satu pengguna. Data disimpan menggunakan array selama program berjalan dan belum menggunakan database atau penyimpanan permanen. Program hanya menangani simulasi pengelolaan inventaris, bukan transaksi pembayaran sungguhan maupun pemesanan secara daring.

6. Rencana Data

Data yang digunakan berupa nama barang, jumlah stok, status ketersediaan, dan harga. Data awal terdiri dari lima jenis perlengkapan kesehatan, yaitu masker, perban, kasa, sarung tangan, dan plester. Data dapat ditambahkan atau diperbarui melalui menu program.

7. Sorting

Program menggunakan algoritma Bubble Sort untuk mengurutkan data barang berdasarkan jumlah stok dari yang terkecil hingga terbesar. Pengurutan ini bertujuan memudahkan pengguna mengetahui barang dengan persediaan paling sedikit.

8. Searching

Program menggunakan algoritma Linear Search untuk mencari barang berdasarkan nama. Proses pencarian dilakukan dengan membandingkan nama yang dimasukkan pengguna dengan data barang satu per satu hingga ditemukan atau seluruh data selesai diperiksa.
