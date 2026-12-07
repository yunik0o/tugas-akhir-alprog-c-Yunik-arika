#include <stdio.h>
#include <string.h>

#define MAX_OBAT 20
#define MAX_HARGA 20
#define MAX_NAMA 40

void hapusNewLine(char teks[]) {
    teks[strcspn(teks, "\n")] = '\0';
}

int bacaAngka(char pesan[], int *nilai) {
    char input[100];
    char tambahan;

    printf("%s", pesan);

    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 0;
    }

    if (sscanf(input, "%d %c", nilai, &tambahan) != 1) {
        printf("Input harus berupa angka!\n");
        return 0;
    }

    return 1;
}

void tekanEnter() {
    char enter[10];

    printf("\nTekan ENTER untuk kembali ke menu...");
    fgets(enter, sizeof(enter), stdin);
}

void tampilkanObat(char namaObat[][MAX_NAMA],
                   int stokObat[],
                   int stokKosong[],
                   int harga[],
                   int jumlahObat) {

    if (jumlahObat == 0) {
        printf("\nData barang masih kosong!\n");
        return;
    }

    printf("\n========== DAFTAR BARANG ==========\n");

    for (int i = 0; i < jumlahObat; i++) {
        printf("\n%d. %s\n", i + 1, namaObat[i]);
        printf("Stok  : %d\n", stokObat[i]);
        printf("Harga : Rp%d\n", harga[i]);

        if (stokKosong[i] == 1) {
            printf("Status: Stok kosong\n");
        } else {
            printf("Status: Tersedia\n");
        }
    }
}

void penambahanObat(char namaObat[][MAX_NAMA],
                    int stokObat[],
                    int stokKosong[],
                    int harga[],
                    int *jumlahObat) {

    char namaBaru[MAX_NAMA];
    int stokBaru, hargaBaru;
    int idx = *jumlahObat;

    if (*jumlahObat >= MAX_OBAT) {
        printf("\nKapasitas data sudah penuh!\n");
        return;
    }

    printf("\n========== TAMBAH BARANG ==========\n");

    printf("Nama barang: ");
    fgets(namaBaru, MAX_NAMA, stdin);
    hapusNewLine(namaBaru);

    if (strlen(namaBaru) == 0) {
        printf("Nama barang tidak boleh kosong!\n");
        return;
    }

    for (int i = 0; i < *jumlahObat; i++) {
        if (strcmp(namaObat[i], namaBaru) == 0) {
            printf("Barang sudah terdaftar!\n");
            return;
        }
    }

    if (!bacaAngka("Jumlah stok: ", &stokBaru)) {
        return;
    }

    if (stokBaru < 0) {
        printf("Stok tidak boleh negatif!\n");
        return;
    }

    if (!bacaAngka("Harga barang: ", &hargaBaru)) {
        return;
    }

    if (hargaBaru <= 0) {
        printf("Harga harus lebih dari 0!\n");
        return;
    }

    strcpy(namaObat[idx], namaBaru);
    stokObat[idx] = stokBaru;
    harga[idx] = hargaBaru;

    if (stokBaru == 0) {
        stokKosong[idx] = 1;
    } else {
        stokKosong[idx] = 0;
    }

    (*jumlahObat)++;

    printf("\nBarang berhasil ditambahkan!\n");
}

void pembelianObat(char namaObat[][MAX_NAMA],
                   int stokObat[],
                   int stokKosong[],
                   int harga[],
                   int jumlahObat) {

    char cari[MAX_NAMA];
    int jumlahJenis;
    int jumlahBeli[MAX_OBAT] = {0};
    int idx, qty;
    int total = 0;

    if (jumlahObat == 0) {
        printf("\nData barang masih kosong!\n");
        return;
    }

    printf("\n========== TRANSAKSI PEMBELIAN ==========\n");

    if (!bacaAngka("Berapa jenis barang yang dibeli? ",
                   &jumlahJenis)) {
        return;
    }

    if (jumlahJenis < 1 || jumlahJenis > jumlahObat) {
        printf("Jumlah jenis barang tidak valid!\n");
        return;
    }

    for (int j = 0; j < jumlahJenis; j++) {
        while (1) {
            printf("\nNama barang: ");
            fgets(cari, MAX_NAMA, stdin);

            cari[strcspn(cari, "\n")] = '\0';

            idx = -1;

            for (int i = 0; i < jumlahObat; i++) {
                if (strcmp(namaObat[i], cari) == 0) {
                    idx = i;
                    break;
                }
            }

            if (idx == -1) {
                printf("Nama obat tidak ditemukan! Coba lagi.\n");
                continue;  
            }

            if (jumlahBeli[idx] > 0) {
                printf("Nama obat tersebut sudah dimasukkan!\n");
                continue;  
            }

            break;
        }

        if (idx == -1) {
            printf("Barang tidak ditemukan!\n");
            return;
        }

        if (jumlahBeli[idx] > 0) {
            printf("Barang tersebut sudah dimasukkan!\n");
            return;
        }

        if (!bacaAngka("Jumlah yang dibeli: ", &qty)) {
            return;
        }

        if (qty <= 0) {
            printf("Jumlah pembelian harus lebih dari 0!\n");
            return;
        }

        if (qty > stokObat[idx]) {
            printf("Stok tidak mencukupi!\n");
            return;
        }

        jumlahBeli[idx] = qty;
    }

    for (int i = 0; i < jumlahObat; i++) {

        if (jumlahBeli[i] > 0) {
            stokObat[i] -= jumlahBeli[i];

            total += jumlahBeli[i] * harga[i];

            if (stokObat[i] == 0) {
                stokKosong[i] = 1;
            } else {
                stokKosong[i] = 0;
            }
        }
    }

    printf("\n========== STRUK PEMBELIAN ==========\n");

    for (int i = 0; i < jumlahObat; i++) {

        if (jumlahBeli[i] > 0) {
            printf("%s x %d = Rp%d\n",
                   namaObat[i],
                   jumlahBeli[i],
                   jumlahBeli[i] * harga[i]);
        }
    }

    printf("------------------------------------\n");
    printf("Total pembayaran: Rp%d\n", total);
    printf("Transaksi berhasil!\n");
}

void updateStok(char namaObat[][MAX_NAMA],
                int stokObat[],
                int stokKosong[],
                int jumlahObat) {

    char cari[MAX_NAMA];
    int stokBaru;
    int idx = -1;

    if (jumlahObat == 0) {
        printf("\nData barang masih kosong!\n");
        return;
    }

    printf("\n========== UPDATE STOK ==========\n");

    printf("Nama barang: ");
    fgets(cari, MAX_NAMA, stdin);
    hapusNewLine(cari);

    for (int i = 0; i < jumlahObat; i++) {
        if (strcmp(namaObat[i], cari) == 0) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        printf("Barang tidak ditemukan!\n");
        return;
    }

    if (!bacaAngka("Masukkan stok baru: ", &stokBaru)) {
        return;
    }

    if (stokBaru < 0) {
        printf("Stok tidak boleh negatif!\n");
        return;
    }

    stokObat[idx] = stokBaru;

    if (stokBaru == 0) {
        stokKosong[idx] = 1;
    } else {
        stokKosong[idx] = 0;
    }

    printf("Stok berhasil diperbarui!\n");
}

void catatanStokKosong(char namaObat[][MAX_NAMA],
                       int stokKosong[],
                       int jumlahObat) {

    int ditemukan = 0;

    if (jumlahObat == 0) {
        printf("\nData barang masih kosong!\n");
        return;
    }

    printf("\n========== CATATAN STOK KOSONG ==========\n");

    for (int i = 0; i < jumlahObat; i++) {

        if (stokKosong[i] == 1) {
            printf("- %s\n", namaObat[i]);
            ditemukan++;
        }
    }

    if (ditemukan == 0) {
        printf("Tidak ada barang dengan stok kosong.\n");
    }
}

void cariObat(char namaObat[][MAX_NAMA],
              int stokObat[],
              int harga[],
              int jumlahObat) {

    char cari[MAX_NAMA];
    int ditemukan = 0;

    if (jumlahObat == 0) {
        printf("\nData barang masih kosong!\n");
        return;
    }

    printf("\n========== PENCARIAN BARANG ==========\n");

    printf("Masukkan nama barang: ");
    fgets(cari, MAX_NAMA, stdin);
    hapusNewLine(cari);

    for (int i = 0; i < jumlahObat; i++) {

        if (strcmp(namaObat[i], cari) == 0) {

            printf("\nBarang ditemukan!\n");
            printf("Nama  : %s\n", namaObat[i]);
            printf("Stok  : %d\n", stokObat[i]);
            printf("Harga : Rp%d\n", harga[i]);

            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        printf("Barang tidak ditemukan!\n");
    }
}

void urutkanStok(char namaObat[][MAX_NAMA],
                 int stokObat[],
                 int stokKosong[],
                 int harga[],
                 int jumlahObat) {

    char tempNama[MAX_NAMA];
    int tempStok, tempKosong, tempHarga;

    if (jumlahObat == 0) {
        printf("\nData barang masih kosong!\n");
        return;
    }

    for (int i = 0; i < jumlahObat - 1; i++) {

        for (int j = 0; j < jumlahObat - i - 1; j++) {

            if (stokObat[j] > stokObat[j + 1]) {

                tempStok = stokObat[j];
                stokObat[j] = stokObat[j + 1];
                stokObat[j + 1] = tempStok;

                strcpy(tempNama, namaObat[j]);
                strcpy(namaObat[j], namaObat[j + 1]);
                strcpy(namaObat[j + 1], tempNama);

                tempHarga = harga[j];
                harga[j] = harga[j + 1];
                harga[j + 1] = tempHarga;

                tempKosong = stokKosong[j];
                stokKosong[j] = stokKosong[j + 1];
                stokKosong[j + 1] = tempKosong;
            }
        }
    }

    printf("\nData berhasil diurutkan berdasarkan stok terkecil!\n");

    tampilkanObat(namaObat, stokObat,
                  stokKosong, harga, jumlahObat);
}

int main() {

    char namaObat[MAX_OBAT][MAX_NAMA] = {
        "Paracetamol 500 mg",
        "Cetirizine 10 mg",
        "Amoxicillin 500mg",
        "Arkavit C Multivitamin",
        "Lansoprazole 30 mg"
    };

    int stokObat[MAX_OBAT] = {15, 0, 8, 4, 10};

    int stokKosong[MAX_OBAT] = {0, 1, 0, 0, 0};

    int harga[MAX_HARGA] = {
        6000, 15000, 4500, 3000, 2000
    };

    int jumlahObat = 5;
    int pilihan;

    do {

        printf("\n====================================\n");
        printf("     SISTEM INVENTARIS BARANG\n");
        printf("====================================\n");

        printf("1. Tampilkan data barang\n");
        printf("2. Tambahkan barang\n");
        printf("3. Transaksi pembelian\n");
        printf("4. Update stok barang\n");
        printf("5. Catatan stok kosong\n");
        printf("6. Cari barang\n");
        printf("7. Urutkan stok barang\n");
        printf("8. Keluar\n");

        printf("====================================\n");

        if (!bacaAngka("Pilih menu: ", &pilihan)) {
            continue;
        }

        switch (pilihan) {

            case 1:
                tampilkanObat(namaObat, stokObat, stokKosong, harga, jumlahObat);
                break;

            case 2:
                penambahanObat(namaObat, stokObat, stokKosong, harga, &jumlahObat);
                break;

            case 3:
                pembelianObat(namaObat, stokObat, stokKosong, harga, jumlahObat);
                break;

            case 4:
                updateStok(namaObat, stokObat, stokKosong, jumlahObat);
                break;

            case 5:
                catatanStokKosong(namaObat,
                                  stokKosong, jumlahObat);
                break;

            case 6:
                cariObat(namaObat, stokObat, harga, jumlahObat);
                break;

            case 7:
                urutkanStok(namaObat, stokObat, stokKosong, harga, jumlahObat);
                break;

            case 8:
                printf("\nTerima kasih telah menggunakan program!\n");
                break;

            default:
                printf("\nPilihan menu tidak tersedia!\n");
        }

        if (pilihan != 8) {
            tekanEnter();
        }

    } while (pilihan != 8);

    return 0;
}