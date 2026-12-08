# Manajemen Daftar Belanja Prioritas berbasis Terminal

Nama: Fa'iq Fadhlillah Saputra 

Kelas: 1B

## Ringkasan Masalah
Banyak individu yang kesulitan mengatur daftar belanja kebutuhan harian, mingguan maupun bulanan ketika catatan dicatat secara acak tanpa urutan prioritas. Akibatnya, barang kebutuhan utama berisiko terlewat atau total pengeluaran melewati batas anggaran yang telah direncanakan.

## Calon Pengguna
Mahasiswa, anak kos, atau individu yang mengatur belanja kebutuhan secara mandiri.

## Solusi
Program menyediakan daftar belanja bawaan yang sudah pasti dibeli maupun fitur penambahan barang baru, lalu mengurutkannya berdasarkan prioritas (1–3) dan harga (tertinggi ke terendah pada prioritas yang sama). Program juga menghitung total harga, menampilkan peringatan jika melebihi batas anggaran Rp700.000, serta menyediakan fitur pencarian barang berdasarkan nama.

## Batasan
Program berjalan di terminal tanpa penyimpanan permanen ke file eksternal (data tersimpan di memori selama program berjalan) dan nama barang yang diinput melalui `scanf` tidak menggunakan spasi.

## Daftar Fitur dan Pemetaan Konsep
- Lokasi Berkas Utama: `src/main.c` (berada di dalam subfolder `src` pada repositori [`tugas-akhir-alprog-c-faiq-fadhlillah`]).
- Fungsi (`src/main.c`): Seluruh fungsi pendukung didefinisikan di luar fungsi `main()` dan dipanggil di dalam `main()`, yaitu:
  - `void muatListPasti(char nama[][60], int prioritas[], int harga[], int *jumlahItem)`
  - `void urutkanBubble(char nama[][60], int prioritas[], int harga[], int jumlahItem)`
  - `void tampilkanDaftarDanTotal(char nama[][60], int prioritas[], int harga[], int jumlahItem)`
  - `void tambahDaftarBelanja(char nama[][60], int prioritas[], int harga[], int *jumlahItem)`
  - `void cariBarangLinearSearch(const char nama[][60], const int prioritas[], const int harga[], int jumlahItem, const char target[])`
- Penyimpanan Data & Array (`src/main.c` - di dalam `main()`): Menggunakan array paralel berkapasitas `100` data (`char nama[100][60]`, `int prioritas[100]`, dan `int harga[100]`) beserta variabel `jumlahItem` yang diperbarui melalui pointer.
- Sorting (`src/main.c` - di dalam `urutkanBubble()`): Mengurutkan daftar belanja menggunakan algoritma *Bubble Sort* secara menaik berdasarkan nilai prioritas (`1` ke `3`), dan apabila prioritasnya sama maka diurutkan menurun berdasarkan harga tertinggi ke terendah.
- Searching (`src/main.c` - di dalam `cariBarangLinearSearch()`): Mencari barang berdasarkan kecocokan nama menggunakan algoritma *Linear Search* dengan perbandingan string `strcmp()`.

## Compiler / Lingkungan Pengujian
- *Sistem Operasi:* Windows 10 (64-bit)
- *Compiler:* GCC (MinGW-w64 / TDM-GCC)
- *Code Editor / IDE:* Visual Studio Code

## Perintah Kompilasi
Buka terminal pada folder utama proyek, lalu jalankan perintah berikut:
```bash
cd src
gcc main.c -o main.exetest
```
## Cara Menjalankan
Setelah proses kompilasi berhasil, jalankan program melalui terminal dengan perintah:
```bash
./main.exe
```

## Contoh Penggunaan
```text
1. Lihat list yang biasa (sudah pasti dibeli)
2. Tambahkan daftar belanja
Pilih (1 atau 2): 2
Masukkan berapa barang yang mau ditambahkan: 2

Barang ke-1
Nama barang: Sabun
Prioritas (1-3): 2
Harga: 12000

Barang ke-2
Nama barang: Susu
Prioritas (1-3): 1
Harga: 25000

DAFTAR BELANJA (PRIORITAS 1 - 3)
1. Beras | Prioritas: 1 | Harga: 28000
2. Susu | Prioritas: 1 | Harga: 25000
3. Galon | Prioritas: 1 | Harga: 20000
4. Telur | Prioritas: 1 | Harga: 15000
5. Minyak | Prioritas: 1 | Harga: 9000
6. Jajan | Prioritas: 2 | Harga: 50000
7. Sabun | Prioritas: 2 | Harga: 12000

Total Harga: 159000

0. Selesai
1. Cari nama barang
2. Tambahkan barang kembali

Pilih (0, 1, atau 2): 1
Masukkan nama barang yang dicari: Susu
Ditemukan -> Nama: Susu | Prioritas: 1 | Harga: 25000

0. Selesai
1. Cari nama barang
2. Tambahkan barang kembali

Pilih (0, 1, atau 2): 0
Terima kasih sudah menggunakan terminal ini semoga membantu :)
```

## Dokumen Proyek
* [Usulan Masalah](docs/usulan-masalah.md)
* [Rancangan Program](docs/rancangan.md)
* [Laporan Tugas Akhir](docs/laporan.md)
* [Hasil Pengujian](docs/pengujian.md)
* [Catatan Proses](docs/catatan-proses.md)
* [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

## Link Video Presentasi
* [Tonton Video Presentasi di Instagram](-)

## Keterbatasan Program
* Program berjalan di terminal tanpa penyimpanan permanen ke file eksternal (data daftar belanja hanya disimpan sementara di memori/RAM dan akan hilang setelah program ditutup).
* Input nama barang menggunakan `scanf(" %59s", ...)` sehingga tidak dapat menerima nama barang yang mengandung spasi (harus ditulis satu kata atau dipisah tanda hubung, misalnya `Minyak-Goreng`), dengan batas maksimal penyimpanan 100 barang.
* Program belum memiliki fitur untuk menghapus atau mengubah data barang yang sudah dimasukkan, serta batas anggaran peringatan ditetapkan secara tetap sebesar Rp700.000.

## Sumber Pustaka / Kode yang Digunakan
* `<stdio.h>` — Pustaka standar bahasa C untuk operasi input dan output (`printf`, `scanf`).
* `<string.h>` — Pustaka standar bahasa C untuk manipulasi dan perbandingan string (`strncpy`, `strcmp`).
