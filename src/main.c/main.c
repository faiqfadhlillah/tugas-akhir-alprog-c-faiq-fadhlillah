#include <stdio.h>

void muatListPasti(
    char nama[][60],
    int prioritas[],
    int harga[],
    int *jumlahItem
) {
    char *awalNama[5] = {
        "Beras",
        "Telur",
        "Minyak",
        "Galon",
        "Jajan"
    };
    int awalPrioritas[5] = {1, 1, 1, 1, 2};
    int awalHarga[5] = {28000, 15000, 9000, 20000, 50000};

    int i;
    for (i = 0; i < 5 && i < 100; i++) {
        int k = 0;
        while (k < 59 && awalNama[i][k] != '\0') {
            nama[i][k] = awalNama[i][k];
            k++;
        }
        nama[i][k] = '\0';
        prioritas[i] = awalPrioritas[i];
        harga[i] = awalHarga[i];
    }
    *jumlahItem = i;
}

void urutkanBubble(
    char nama[][60],
    int prioritas[],
    int harga[],
    int jumlahItem
) {
    int i, j, k;
    int sementaraPrioritas, sementaraHarga;
    char sementaraNama[60];

    for (i = 0; i < jumlahItem - 1; i++) {
        for (j = 0; j < jumlahItem - 1 - i; j++) {
            int perluTukar = 0;

            if (prioritas[j] > prioritas[j + 1]) {
                perluTukar = 1;
            } else if (prioritas[j] == prioritas[j + 1] &&
                       harga[j] < harga[j + 1]) {
                perluTukar = 1;
            }

            if (perluTukar) {
                sementaraPrioritas = prioritas[j];
                prioritas[j] = prioritas[j + 1];
                prioritas[j + 1] = sementaraPrioritas;

                sementaraHarga = harga[j];
                harga[j] = harga[j + 1];
                harga[j + 1] = sementaraHarga;

                for (k = 0; k < 59 && nama[j][k] != '\0'; k++) {
                    sementaraNama[k] = nama[j][k];
                }
                sementaraNama[k] = '\0';

                for (k = 0; k < 59 && nama[j + 1][k] != '\0'; k++) {
                    nama[j][k] = nama[j + 1][k];
                }
                nama[j][k] = '\0';

                for (k = 0; k < 59 && sementaraNama[k] != '\0'; k++) {
                    nama[j + 1][k] = sementaraNama[k];
                }
                nama[j + 1][k] = '\0';
            }
        }
    }
}

void tampilkanDaftarDanTotal(
    char nama[][60],
    int prioritas[],
    int harga[],
    int jumlahItem
) {
    int i;
    int totalHarga = 0;

    urutkanBubble(nama, prioritas, harga, jumlahItem);

    printf("\nDAFTAR BELANJA (PRIORITAS 1 - 3)\n");
    for (i = 0; i < jumlahItem; i++) {
        printf("%d. %s | Prioritas: %d | Harga: %d\n",
               i + 1, nama[i], prioritas[i], harga[i]);
        totalHarga += harga[i];
    }

    printf("Total Harga: %d\n", totalHarga);
    if (totalHarga > 700000) {
        printf("Anggaran Melebihi Batas: %d\n", totalHarga - 700000);
    }
}

void tambahDaftarBelanja(
    char nama[][60],
    int prioritas[],
    int harga[],
    int *jumlahItem
) {
    int jumlahTambah = 0;
    int i;

    printf("Masukkan berapa barang yang mau ditambahkan: ");
    scanf("%d", &jumlahTambah);

    if (jumlahTambah <= 0) {
        printf("Jumlah barang harus lebih dari 0.\n");
        return;
    }

    else if (jumlahTambah >= 96) {
        printf("Jumlah barang yang ditambahkan tidak boleh lebih dari 95.\n");
        return;
    }

    for (i = 0; i < jumlahTambah; i++) {
        printf("\nBarang ke-%d\n", i + 1);
        printf("Nama barang: ");
        scanf(" %59s", nama[*jumlahItem]);

        printf("Prioritas (1-3): ");
        scanf("%d", &prioritas[*jumlahItem]);

        printf("Harga: ");
        scanf("%d", &harga[*jumlahItem]);

        (*jumlahItem)++;
    }

    tampilkanDaftarDanTotal(nama, prioritas, harga, *jumlahItem);
}

void cariBarang(
    char nama[][60],
    int prioritas[],
    int harga[],
    int jumlahItem,
    char target[]
) {
    int i;
    int ketemu = 0;

    for (i = 0; i < jumlahItem; i++) {
        int k = 0;
        int sama = 1;
        while (nama[i][k] != '\0' || target[k] != '\0') {
            if (nama[i][k] != target[k]) {
                sama = 0;
                break;
            }
            k++;
        }

        if (sama) {
            printf("Ditemukan -> Nama: %s | Prioritas: %d | Harga: %d\n",
                   nama[i], prioritas[i], harga[i]);
            ketemu = 1;
        }
    }

    if (!ketemu) {
        printf("Barang \"%s\" tidak ditemukan.\n", target);
    }
}

int main() {
    char nama[100][60];
    int prioritas[100];
    int harga[100];
    int jumlahItem = 0;
    int pilihanAwal = 0;
    int aksiLanjutan = -1;

    muatListPasti(nama, prioritas, harga, &jumlahItem);

    printf("1. Lihat list yang biasa (sudah pasti dibeli)\n");
    printf("2. Tambahkan daftar belanja\n");
    printf("Pilih (1 atau 2): ");
    scanf("%d", &pilihanAwal);

    if (pilihanAwal == 1) {
        tampilkanDaftarDanTotal(nama, prioritas, harga, jumlahItem);
    } else if (pilihanAwal == 2) {
        tambahDaftarBelanja(nama, prioritas, harga, &jumlahItem);
    } else {
        printf("Pilihan tidak valid, menampilkan list yang biasa.\n");
        tampilkanDaftarDanTotal(nama, prioritas, harga, jumlahItem);
    }

   while (aksiLanjutan != 0) {
        printf("0. Selesai\n");
        printf("1. Cari nama barang\n");
        printf("2. Tambahkan barang kembali\n");
        printf("Pilih (0, 1, atau 2): ");
        scanf("%d", &aksiLanjutan);

        if (aksiLanjutan == 1) {
            char cariNama[60];
            printf("Masukkan nama barang yang dicari: ");
            scanf(" %59s", cariNama);
            cariBarang(nama, prioritas, harga, jumlahItem, cariNama);
        } else if (aksiLanjutan == 2) {
            tambahDaftarBelanja(nama, prioritas, harga, &jumlahItem);
        } else if (aksiLanjutan == 0) {
            printf("Terima kasih sudah menggunakan terminal ini semoga membantu :)\n");
        } else {
            printf("Pilihan tidak valid. Masukkan 0, 1, atau 2.\n");
        }
    }

    return 0;
}
