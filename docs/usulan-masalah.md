## Usulan Masalah: Pengelola Daftar Rencana Belanja Mingguan

1. Masalah dan Calon Pengguna

Saat belanja mingguan, pengeluaran sering melewati anggaran karena estimasi biaya per item dan akumulasinya tidak terpantau sejak awal. Selain itu, barang kebutuhan wajib sering bercampur dengan barang tambahan/keinginan, dan pencarian barang tertentu menyulitkan ketika daftar sudah panjang. Calon pengguna adalah mahasiswa atau seseorang yang mengatur kebutuhan harian/mingguan secara mandiri dengan anggaran yang terbatas.

2. Bukti Konteks

Berdasarkan masalah pribadi dan beberapa teman mahasiswa saat menyusun daftar belanja mingguan, catatan belanja sering dibuat tidak berurutan sehingga potensi melebihi anggaran baru terlihat saat dihitung belakangan, dan tingkat prioritas item belum dipilah dengan jelas, selama ini pencatatan daftar belanja biasanya dilakukan di handphone secara manual yang memerlukan waktu yang lama untuk menghitung total dan saat mencari nama barang yang ingin dibeli.

3. Solusi dan Batasan

- Solusi: Program terminal bahasa C untuk melihat daftar belanja wajib atau menambahkan daftar belanja baru, mengurutkan item berdasarkan prioritas (1 sampai 3), menghitung total harga serta mengecek batas anggaran mingguan (Rp700.000), dan mencari nama barang tertentu.
- Batasan: Berjalan di terminal tanpa database, saat mencari barang nama barang harus sesuai persis dengan nama barang yang di input, harga berupa estimasi input pengguna (bukan harga pasar realtime), dan difokuskan hanya pada satu siklus belanja mingguan.

4. Rencana Data, Sorting, dan Searching

- Data: Array berkapasitas maksimal 100 item (dengan 5 data contoh simulasi awal), berisi nama barang, prioritas (1-3), dan estimasi harga.
- Sorting: Algoritma pengurutan menggunakan Bubble Sort berdasarkan prioritas (1-3).
- Searching: Algoritma pencarian menggunakan Linear Search berdasarkan nama barang.
