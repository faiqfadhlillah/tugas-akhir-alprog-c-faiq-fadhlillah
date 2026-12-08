# Analisis Masalah
Dari jawaban responden terkait kesulitan saat membuat daftar belanja, muncul beberapa kendala nyata:

- Sulit mengurutkan pengeluaran mana yang paling besar atau paling prioritas untuk dibeli terlebih dahulu karena harus mengecek catatan satu per satu secara manual.

- Total pengeluaran sering melewati anggaran atau dana yang tersedia karena akumulasi biaya belum terpantau dengan jelas, dan terkadang ada barang di luar catatan atau perubahan harga saat sampai di toko.

- Mencari barang tertentu atau melihat ringkasan pengeluaran juga terasa kurang praktis jika masih dicatat secara manual.

# Bukti Empathize
![survey](assets/1.jpeg)
![survey](assets/2.jpeg)
![survey](assets/3.jpeg)
![survey](assets/4.jpeg)
![survey](assets/5.jpeg)

# Solusi
Program terminal bahasa C ini dibuat untuk membantu menyusun dan mengelola daftar belanja mingguan agar lebih terarah: pengguna dapat melihat daftar belanja bawaan atau menambah barang baru (lengkap dengan nama, prioritas 1 sampai 3, dan estimasi harga), mengurutkan daftar berdasarkan prioritas (1 ke 3) dan di dalam prioritas yang sama diurutkan dari harga paling mahal ke paling murah, menghitung total harga sekaligus mengecek apakah melebihi batas anggaran 700000, serta mencari nama barang tertentu.

# Batasan
program berjalan di terminal tanpa database, pencarian nama barang mencocokkan teks secara persis, harga yang diinput berupa estimasi dari pengguna (bukan harga toko realtime yang bisa berubah saat di lokasi), dan hanya difokuskan pada satu siklus belanja mingguan.

# Algoritma
Program diawali dengan memuat daftar barang awal yang sudah pasti dibeli, lalu menampilkan menu awal untuk melihat daftar atau menambah barang baru. Setelah itu program masuk ke menu berulang hingga pengguna memilih keluar. Saat menampilkan daftar atau menambah barang, program akan mengurutkan item berdasarkan prioritas dari kecil ke besar, dan jika prioritasnya sama maka diurutkan dari harga tertinggi ke terendah menggunakan bubble sort, kemudian menjumlahkan seluruh harga dan membandingkannya dengan batas anggaran 700000 (menampilkan selisih jika melebihi batas). Pada menu pencarian, program menelusuri data satu per satu dari awal sampai akhir menggunakan linear search untuk mencocokkan nama barang yang dicari.

# Rancangan Data
Saya menggunakan array paralel untuk menyimpan data barang belanjaan dengan kapasitas maksimum 100 item (dan 5 data awal bawaan: Beras, Telur, Minyak, Galon, Jajan), terdiri dari array nama[100][60] bertipe char untuk nama barang, prioritas[100] bertipe int untuk tingkat prioritas (1–3), dan harga[100] bertipe int untuk estimasi harga item, serta batas anggaran 700000.

# Pembagian Fungsi
Program memiliki 5 fungsi buatan sendiri di luar main:

- muatListPasti berfungsi mengisi 5 data awal barang belanjaan beserta prioritas dan harganya ke dalam array serta mengatur jumlah item awal.

- urutkanBubble berfungsi mengurutkan daftar menggunakan bubble sort berdasarkan prioritas menaik (1 ke 3), dan jika prioritasnya sama maka diurutkan dari harga terbesar ke terkecil sambil menukar data nama, prioritas, dan harga agar tetap sinkron.

- tampilkanDaftarDanTotal berfungsi memanggil fungsi pengurutan, menampilkan seluruh daftar barang, menghitung total harga, serta mengecek dan menampilkan selisih jika total harga melebihi 700000.

- tambahDaftarBelanja berfungsi meminta jumlah barang yang ingin ditambah, memvalidasi batas jumlah agar tidak melampaui kapasitas array, membaca input nama, prioritas, dan harga tiap barang, lalu menampilkan kembali daftar dan totalnya.

- cariBarang berfungsi mencari barang berdasarkan nama dengan menggunakan perbandingan karakter secara langsung dan menampilkan detail barang jika ditemukan atau pesan tidak ditemukan jika tidak ada.

# Algoritma Sorting dan Searching

- Bubble Sort: Dipilih karena kapasitas data daftar belanja mingguan tergolong kecil (maksimal 100 item). Selain itu, Bubble Sort memudahkan penerapan dua kriteria pengurutan sekaligus (mengurutkan prioritas 1–3 terlebih dahulu, lalu mengurutkan harga tertinggi ke terendah jika prioritasnya sama) sambil menjaga sinkronisasi pertukaran indeks pada tiga array paralel (nama, prioritas, dan harga).
- **Linear Search:** Dipilih karena data di dalam array diurutkan berdasarkan prioritas dan harga, bukan berdasarkan abjad nama barang. Dengan Linear Search, pencarian nama barang tetap dapat dilakukan secara langsung tanpa perlu mengubah urutan prioritas yang sudah tersusun.

# Laporan
Saya sudah menguji program untuk membuat daftar belanja yang dapat mengurutkan sesuai skala prioritas 1-3 dan diurutkan kembali sesuai harga dari yang tertinggi ke yang terendah, hasil ujinya adalah program dapat dijalankan sesuai keinginan pengguna.
