RANCANGAN PROGRAM

Sistem Informasi Inventaris Perlengkapan Kesehatan

1. Deskripsi Rancangan

Program Sistem Informasi Inventaris Perlengkapan Kesehatan dirancang menggunakan bahasa pemrograman C dan dijalankan melalui terminal. Program digunakan untuk membantu pencatatan, pencarian, pembaruan, dan pemantauan jumlah persediaan barang.

Program memiliki menu utama yang terdiri dari delapan pilihan. Setiap pilihan akan menjalankan fungsi tertentu sesuai kebutuhan pengguna.

2. Rancangan Input, Proses, dan Output

Bagian| Keterangan
Input| Nama barang, jumlah stok, harga, pilihan menu, dan jumlah transaksi
Proses| Menambah data, mencari barang, memperbarui stok, transaksi, dan mengurutkan data
Output| Daftar barang, informasi stok, hasil pencarian, catatan stok kosong, dan hasil pengurutan

3. Rancangan Struktur Data

Program menggunakan array paralel untuk menyimpan informasi barang. Setiap indeks pada array mewakili satu barang yang sama.

Variabel| Tipe Data| Kegunaan
"namaObat"| Array karakter| Menyimpan nama barang
"stokObat"| Array integer| Menyimpan jumlah stok
"stokKosong"| Array integer| Menyimpan status stok kosong
"harga"| Array integer| Menyimpan harga barang
"jumlahObat"| Integer| Menyimpan jumlah data barang

Kapasitas maksimum data ditentukan menggunakan konstanta "MAX_OBAT", sedangkan panjang maksimal nama barang ditentukan menggunakan "MAX_NAMA".

Contoh deklarasi:

#define MAX_OBAT 20
#define MAX_HARGA 20
#define MAX_NAMA 40

char namaObat[MAX_OBAT][MAX_NAMA];
int stokObat[MAX_OBAT];
int stokKosong[MAX_OBAT];
int harga[MAX_HARGA];

int jumlahObat = 0;

Rancangan Struct (Alternatif)

Struktur data juga dapat dirancang menggunakan "struct" untuk mengelompokkan informasi setiap barang dalam satu tipe data.

Contoh rancangan:

struct Barang {
    char nama[MAX_NAMA];
    int stok;
    int stokKosong;
    int harga;
};

Struct tersebut merupakan alternatif rancangan pengelompokan data. Implementasi program saat ini masih menggunakan array paralel.

4. Pseudocode Program

A. Program Utama

MULAI

Inisialisasi data barang
Inisialisasi jumlah data

ULANGI
    Tampilkan menu utama
    Baca pilihan pengguna

    JIKA pilihan = 1
        Tampilkan seluruh data barang

    JIKA pilihan = 2
        Tambahkan data barang

    JIKA pilihan = 3
        Lakukan transaksi barang

    JIKA pilihan = 4
        Perbarui jumlah stok

    JIKA pilihan = 5
        Tampilkan barang dengan stok kosong

    JIKA pilihan = 6
        Cari barang berdasarkan nama

    JIKA pilihan = 7
        Urutkan barang berdasarkan stok

    JIKA pilihan = 8
        Keluar dari program

    JIKA pilihan tidak valid
        Tampilkan pesan kesalahan

SAMPAI pilihan = 8

SELESAI

B. Pseudocode Pencarian Barang

MULAI

Masukkan nama barang yang dicari
Atur indeks hasil pencarian = -1

UNTUK setiap data barang
    Bandingkan nama barang dengan input pengguna

    JIKA nama cocok
        Simpan indeks barang
        Hentikan pencarian
    AKHIR JIKA
AKHIR UNTUK

JIKA indeks = -1
    Tampilkan pesan barang tidak ditemukan
JIKA TIDAK
    Tampilkan informasi barang
AKHIR JIKA

SELESAI

C. Pseudocode Pengurutan Stok

MULAI

UNTUK i dari 0 sampai jumlah data - 1
    UNTUK j dari 0 sampai jumlah data - i - 2

        JIKA stok[j] lebih besar dari stok[j+1]
            Tukar posisi stok
            Tukar nama barang
            Tukar harga
            Tukar status stok kosong
        AKHIR JIKA

    AKHIR UNTUK
AKHIR UNTUK

Tampilkan data yang sudah diurutkan

SELESAI

Pengurutan menggunakan metode Bubble Sort secara ascending, yaitu dari jumlah stok terkecil ke terbesar. Seluruh data dalam array harus ikut ditukar agar informasi setiap barang tetap sesuai.

5. Rancangan Menu Program

No.| Menu| Fungsi
1| Tampilkan Barang| Menampilkan seluruh data inventaris
2| Tambah Barang| Menambahkan barang baru
3| Transaksi| Mencatat transaksi barang dan memperbarui stok
4| Update Stok| Mengubah jumlah stok barang
5| Stok Kosong| Menampilkan barang dengan stok nol
6| Cari Barang| Mencari barang berdasarkan nama
7| Urutkan Stok| Mengurutkan barang berdasarkan jumlah stok
8| Keluar| Mengakhiri program

6. Daftar Fungsi Program

No.| Nama Fungsi| Kegunaan
1| "main()"| Menjalankan program dan mengatur menu utama
2| "bacaAngka()"| Membaca dan memvalidasi input angka
3| "tekanEnter()"| Memberikan jeda sebelum kembali ke menu
4| "hapusNewline()"| Menghilangkan karakter newline dari input teks
5| "tampilkanObat()"| Menampilkan seluruh data barang
6| "penambahanObat()"| Menambahkan data barang baru
7| "pembelianObat()"| Memproses transaksi barang
8| "updateStok()"| Memperbarui jumlah stok barang
9| "catatanStokKosong()"| Menampilkan barang yang stoknya kosong
10| "cariObat()"| Mencari barang berdasarkan nama
11| "urutkanStok()"| Mengurutkan barang berdasarkan jumlah stok

7. Algoritma Searching dan Sorting

Searching

Pencarian menggunakan metode Linear Search, yaitu memeriksa data satu per satu dari awal array sampai barang ditemukan atau seluruh data selesai diperiksa.

Pencarian dilakukan berdasarkan nama barang menggunakan fungsi "strcmp()".

Sorting

Pengurutan menggunakan metode Bubble Sort. Data dibandingkan secara berurutan, kemudian ditukar apabila jumlah stok pada posisi sebelumnya lebih besar daripada posisi berikutnya.

Hasil pengurutan ditampilkan dari stok paling sedikit hingga paling banyak.

8. Validasi dan Penanganan Kesalahan

Program dirancang untuk menangani beberapa kondisi berikut:

1. Pilihan menu tidak sesuai dengan pilihan yang tersedia.
2. Input angka diisi dengan huruf atau karakter yang tidak valid.
3. Data barang belum tersedia ketika pengguna memilih menu pencarian atau penampilan data.
4. Kapasitas array sudah penuh ketika pengguna ingin menambahkan barang.
5. Nama barang yang dicari tidak ditemukan.
6. Jumlah transaksi melebihi stok yang tersedia.
7. Jumlah stok atau harga dimasukkan dengan nilai yang tidak sesuai.

9. Batasan Rancangan

Program hanya berjalan melalui terminal dan belum menggunakan database. Data disimpan menggunakan array selama program berjalan. Program belum menyediakan penyimpanan permanen, sistem login, maupun akses melalui internet.RANCANGAN PROGRAM

Sistem Informasi Inventaris Perlengkapan Kesehatan

1. Deskripsi Rancangan

Program Sistem Informasi Inventaris Perlengkapan Kesehatan dirancang menggunakan bahasa pemrograman C dan dijalankan melalui terminal. Program digunakan untuk membantu pencatatan, pencarian, pembaruan, dan pemantauan jumlah persediaan barang.

Program memiliki menu utama yang terdiri dari delapan pilihan. Setiap pilihan akan menjalankan fungsi tertentu sesuai kebutuhan pengguna.

2. Rancangan Input, Proses, dan Output

Bagian| Keterangan
Input| Nama barang, jumlah stok, harga, pilihan menu, dan jumlah transaksi
Proses| Menambah data, mencari barang, memperbarui stok, transaksi, dan mengurutkan data
Output| Daftar barang, informasi stok, hasil pencarian, catatan stok kosong, dan hasil pengurutan

3. Rancangan Struktur Data

Program menggunakan array paralel untuk menyimpan informasi barang. Setiap indeks pada array mewakili satu barang yang sama.

Variabel| Tipe Data| Kegunaan
"namaObat"| Array karakter| Menyimpan nama barang
"stokObat"| Array integer| Menyimpan jumlah stok
"stokKosong"| Array integer| Menyimpan status stok kosong
"harga"| Array integer| Menyimpan harga barang
"jumlahObat"| Integer| Menyimpan jumlah data barang

Kapasitas maksimum data ditentukan menggunakan konstanta "MAX_OBAT", sedangkan panjang maksimal nama barang ditentukan menggunakan "MAX_NAMA".

Contoh deklarasi:

#define MAX_OBAT 20
#define MAX_HARGA 20
#define MAX_NAMA 40

char namaObat[MAX_OBAT][MAX_NAMA];
int stokObat[MAX_OBAT];
int stokKosong[MAX_OBAT];
int harga[MAX_HARGA];

int jumlahObat = 0;

Rancangan Struct (Alternatif)

Struktur data juga dapat dirancang menggunakan "struct" untuk mengelompokkan informasi setiap barang dalam satu tipe data.

Contoh rancangan:

struct Barang {
    char nama[MAX_NAMA];
    int stok;
    int stokKosong;
    int harga;
};

Struct tersebut merupakan alternatif rancangan pengelompokan data. Implementasi program saat ini masih menggunakan array paralel.

4. Pseudocode Program

A. Program Utama

MULAI

Inisialisasi data barang
Inisialisasi jumlah data

ULANGI
    Tampilkan menu utama
    Baca pilihan pengguna

    JIKA pilihan = 1
        Tampilkan seluruh data barang

    JIKA pilihan = 2
        Tambahkan data barang

    JIKA pilihan = 3
        Lakukan transaksi barang

    JIKA pilihan = 4
        Perbarui jumlah stok

    JIKA pilihan = 5
        Tampilkan barang dengan stok kosong

    JIKA pilihan = 6
        Cari barang berdasarkan nama

    JIKA pilihan = 7
        Urutkan barang berdasarkan stok

    JIKA pilihan = 8
        Keluar dari program

    JIKA pilihan tidak valid
        Tampilkan pesan kesalahan

SAMPAI pilihan = 8

SELESAI

B. Pseudocode Pencarian Barang

MULAI

Masukkan nama barang yang dicari
Atur indeks hasil pencarian = -1

UNTUK setiap data barang
    Bandingkan nama barang dengan input pengguna

    JIKA nama cocok
        Simpan indeks barang
        Hentikan pencarian
    AKHIR JIKA
AKHIR UNTUK

JIKA indeks = -1
    Tampilkan pesan barang tidak ditemukan
JIKA TIDAK
    Tampilkan informasi barang
AKHIR JIKA

SELESAI

C. Pseudocode Pengurutan Stok

MULAI

UNTUK i dari 0 sampai jumlah data - 1
    UNTUK j dari 0 sampai jumlah data - i - 2

        JIKA stok[j] lebih besar dari stok[j+1]
            Tukar posisi stok
            Tukar nama barang
            Tukar harga
            Tukar status stok kosong
        AKHIR JIKA

    AKHIR UNTUK
AKHIR UNTUK

Tampilkan data yang sudah diurutkan

SELESAI

Pengurutan menggunakan metode Bubble Sort secara ascending, yaitu dari jumlah stok terkecil ke terbesar. Seluruh data dalam array harus ikut ditukar agar informasi setiap barang tetap sesuai.

5. Rancangan Flowchart
[Gambar flowchart](flowchart.png)

6. Rancangan Menu Program

No.| Menu| Fungsi
1| Tampilkan Barang| Menampilkan seluruh data inventaris
2| Tambah Barang| Menambahkan barang baru
3| Transaksi| Mencatat transaksi barang dan memperbarui stok
4| Update Stok| Mengubah jumlah stok barang
5| Stok Kosong| Menampilkan barang dengan stok nol
6| Cari Barang| Mencari barang berdasarkan nama
7| Urutkan Stok| Mengurutkan barang berdasarkan jumlah stok
8| Keluar| Mengakhiri program

7. Daftar Fungsi Program

No.| Nama Fungsi| Kegunaan
1| "main()"| Menjalankan program dan mengatur menu utama
2| "bacaAngka()"| Membaca dan memvalidasi input angka
3| "tekanEnter()"| Memberikan jeda sebelum kembali ke menu
4| "hapusNewline()"| Menghilangkan karakter newline dari input teks
5| "tampilkanObat()"| Menampilkan seluruh data barang
6| "penambahanObat()"| Menambahkan data barang baru
7| "pembelianObat()"| Memproses transaksi barang
8| "updateStok()"| Memperbarui jumlah stok barang
9| "catatanStokKosong()"| Menampilkan barang yang stoknya kosong
10| "cariObat()"| Mencari barang berdasarkan nama
11| "urutkanStok()"| Mengurutkan barang berdasarkan jumlah stok

8. Algoritma Searching dan Sorting

Searching
Pencarian menggunakan metode Linear Search, yaitu memeriksa data satu per satu dari awal array sampai barang ditemukan atau seluruh data selesai diperiksa.
Pencarian dilakukan berdasarkan nama barang menggunakan fungsi "strcmp()".

Sorting
Pengurutan menggunakan metode Bubble Sort. Data dibandingkan secara berurutan, kemudian ditukar apabila jumlah stok pada posisi sebelumnya lebih besar daripada posisi berikutnya.
Hasil pengurutan ditampilkan dari stok paling sedikit hingga paling banyak.

9. Validasi dan Penanganan Kesalahan

Program dirancang untuk menangani beberapa kondisi berikut:
1. Pilihan menu tidak sesuai dengan pilihan yang tersedia.
2. Input angka diisi dengan huruf atau karakter yang tidak valid.
3. Data barang belum tersedia ketika pengguna memilih menu pencarian atau penampilan data.
4. Kapasitas array sudah penuh ketika pengguna ingin menambahkan barang.
5. Nama barang yang dicari tidak ditemukan.
6. Jumlah transaksi melebihi stok yang tersedia.
7. Jumlah stok atau harga dimasukkan dengan nilai yang tidak sesuai.

10. Batasan Rancangan

Program hanya berjalan melalui terminal dan belum menggunakan database. Data disimpan menggunakan array selama program berjalan. Program belum menyediakan penyimpanan permanen, sistem login, maupun akses melalui internet.
