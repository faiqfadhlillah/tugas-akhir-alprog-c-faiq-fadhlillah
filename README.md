# Manajemen Daftar Belanja Prioritas berbasis Terminal

*Nama:* Fa'iq Fadhlillah *Kelas:* [Isi Kelas Anda, misal: 1A / 1B]

## Ringkasan Masalah
Banyak individu yang kesulitan mengatur daftar belanja kebutuhan harian maupun bulanan ketika catatan dicatat secara acak tanpa urutan prioritas. Akibatnya, barang kebutuhan utama berisiko terlewat atau total pengeluaran melewati batas anggaran yang telah direncanakan.

## Calon Pengguna
Mahasiswa, anak kos, atau individu yang mengatur belanja kebutuhan mingguan secara mandiri.

## Solusi
Program menyediakan daftar belanja bawaan yang sudah pasti dibeli maupun fitur penambahan barang baru, lalu mengurutkannya berdasarkan prioritas (1–3) dan harga (tertinggi ke terendah pada prioritas yang sama). Program juga menghitung total harga, menampilkan peringatan jika melebihi batas anggaran Rp700.000, serta menyediakan fitur pencarian barang berdasarkan nama.

## Batasan
Program berjalan di terminal tanpa penyimpanan permanen ke file eksternal (data tersimpan di memori selama program berjalan) dan nama barang yang diinput melalui `scanf` tidak menggunakan spasi.

## Daftar Fitur dan Pemetaan Konsep
- *Lokasi Berkas Utama:* `src/main.c` (berada di dalam subfolder `src` pada repositori [`tugas-akhir-alprog-c-faiq-fadhlillah`](https://github.com/faiqfadhlillah/tugas-akhir-alprog-c-faiq-fadhlillah)).
- *Fungsi (`src/main.c`):* Seluruh fungsi pendukung didefinisikan di luar fungsi `main()` dan dipanggil di dalam `main()`, yaitu:
  - `void muatListPasti(char nama[][60], int prioritas[], int harga[], int *jumlahItem)`
  - `void urutkanBubble(char nama[][60], int prioritas[], int harga[], int jumlahItem)`
  - `void tampilkanDaftarDanTotal(char nama[][60], int prioritas[], int harga[], int jumlahItem)`
  - `void tambahDaftarBelanja(char nama[][60], int prioritas[], int harga[], int *jumlahItem)`
  - `void cariBarangLinearSearch(const char nama[][60], const int prioritas[], const int harga[], int jumlahItem, const char target[])`
- *Penyimpanan Data & Array (`src/main.c` - di dalam `main()`):* Menggunakan array paralel berkapasitas `100` data (`char nama[100][60]`, `int prioritas[100]`, dan `int harga[100]`) beserta variabel `jumlahItem` yang diperbarui melalui pointer.
- *Sorting (`src/main.c` - di dalam `urutkanBubble()`):* Mengurutkan daftar belanja menggunakan algoritma *Bubble Sort* secara menaik berdasarkan nilai prioritas (`1` ke `3`), dan apabila prioritasnya sama maka diurutkan menurun berdasarkan harga tertinggi ke terendah.
- *Searching (`src/main.c` - di dalam `cariBarangLinearSearch()`):* Mencari barang berdasarkan kecocokan nama menggunakan algoritma *Linear Search* dengan perbandingan string `strcmp()`.

## Compiler / Lingkungan Pengujian
- *Sistem Operasi:* Windows 11 (64-bit)
- *Compiler:* GCC (MinGW-w64 / TDM-GCC)
- *Code Editor / IDE:* Visual Studio Code

## Perintah Kompilasi
Buka terminal pada folder utama proyek, lalu jalankan perintah berikut:
```bash
cd src
gcc main.c -o main.exetest
