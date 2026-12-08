## Flowchart
![Flowchart Program](assets/FLOWCHART%20AKHIR-1.png)

## Rancangan Struktur Data (Tanpa struct)

Pada rancangan dan implementasi program ini, penyimpanan data tidak menggunakan struct, melainkan menggunakan pendekatan array paralel berkapasitas 100 data untuk merepresentasikan setiap atribut barang belanjaan secara terpisah namun saling terhubung melalui indeks yang sama (i):

- char nama[100][60]: Array 2 dimensi untuk menyimpan nama setiap barang (maksimal 59 karakter).
- int prioritas[100]: Array 1 dimensi untuk menyimpan tingkat urgensi pembelian (1 = Tinggi, 2 = Sedang, 3 = Rendah).
- int harga[100]`: Array 1 dimensi untuk menyimpan harga masing-masing barang (dalam Rupiah).
- int jumlahItem`: Variabel pencatat jumlah barang yang tersimpan di dalam array.

## Pembagian Fungsi

Selain fungsi utama main() yang mengatur alur menu awal dan perulangan aksi lanjutan, program dibagi menjadi 5 fungsi buatan sendiri dengan pembagian tugas sebagai berikut:

1. muatListPasti(char nama[][60], int prioritas[], int harga[], int *jumlahItem)
   Mengisi 5 data barang awal yang sudah pasti dibeli (Beras, Telur, Minyak, Galon, dan Jajan) beserta prioritas dan harganya ke dalam masing-masing array saat program dijalankan.
2. urutkanBubble(char nama[][60], int prioritas[], int harga[], int jumlahItem)
   Mengurutkan daftar belanja menggunakan algoritma Bubble Sort berdasarkan tingkat prioritas (dari nilai terkecil ke terbesar). Jika terdapat barang dengan prioritas yang sama, pengurutan dilanjutkan berdasarkan harga tertinggi ke terendah, dengan menukar seluruh elemen pada ketiga array secara bersamaan.
3. tampilkanDaftarDanTotal(char nama[][60], int prioritas[], int harga[], int jumlahItem)
   Memanggil fungsi pengurutan, menampilkan seluruh daftar belanja yang sudah terurut, menghitung total keseluruhan harga, serta menampilkan peringatan apabila total belanja melebihi batas anggaran Rp700.000.
4. tambahDaftarBelanja(char nama[][60], int prioritas[], int harga[], int *jumlahItem)
   Meminta pengguna memasukkan jumlah dan detail barang baru (nama, prioritas, dan harga), memvalidasi jumlah penambahan agar tidak kurang dari 1 atau melebihi sisa kapasitas array, lalu menampilkan daftar terbaru.
5. cariBarang(char nama[][60], int prioritas[], int harga[], int jumlahItem, char target[])
   Melakukan pencarian nama barang secara sekuensial (*Linear Search*) dengan membandingkan karakter demi karakter, lalu menampilkan detail prioritas dan harga apabila barang ditemukan.

## Kendala dan Upaya Perbaikan

- Kendala: Saat melakukan pertukaran posisi data pada proses Bubble Sort dan penyalinan string awal, proses pemindahan data menjadi rentan tertukar atau tidak sinkron antar-atribut (nama, prioritas, dan harga).
- Upaya Perbaikan: Membuat perulangan while dan for manual per karakter dengan batas indeks maksimal (< 59) serta menambahkan terminator null (\0) secara eksplisit di setiap penyalinan nama barang, sekaligus memastikan pertukaran prioritas[j], harga[j], dan nama[j] dilakukan dalam satu blok kondisi if (perluTukar) yang sama.
