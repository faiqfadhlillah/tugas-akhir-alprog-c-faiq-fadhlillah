## Flowchart
![Flowchart Program](assets/FLOWCHART%20AKHIR-1.png)

# Rancangan Program: Pengelola Daftar Belanja Harian

## Flowchart

Saya menggunakan struct karna program membutuhkan 3 data dengan tipe yang berbeda, structnya terdiri dari 1 tipe data char untuk nama barang, dan 2 tipe data int untuk prioritas serta estimasi harga, dengan batas maksimum 100 item dan batas anggaran 700000.

Program terdiri dari 5 fungsi diluar main, memuat daftar barang awal yang pasti dibeli, mengurutkan daftar berdasarkan prioritas menggunakan bubble sort, menampilkan daftar dan total harga sekaligus mengecek apakah melebihi batas anggaran 700000, menambahkan barang baru dengan mengecek sisa kapasitas dan batas rentang prioritas serta harga, dan mencari barang berdasarkan nama memakai linear search.