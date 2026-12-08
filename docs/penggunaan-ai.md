# Laporan Penggunaan AI

Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah penjelasan mengenai cara membuat repositori di GitHub, penggunaan sintaks Markdown (.md), serta bantuan mendeteksi letak dan penyebab error pada kode program bahasa C yang saya buat setelah ditinjau secara mandiri. Bagian yang terpengaruh adalah struktur dokumentasi repositori (docs/.md dan README.md) serta perbaikan bug logika pada file src/main.c. Kontribusi saya adalah merumuskan ide studi kasus daftar rencana belanja mingguan berdasarkan pengalaman pribadi, merancang alur program (flowchart), menulis seluruh kode logika program menggunakan parallel arrays, fungsi modular, Bubble Sort, dan Linear Search, serta menguji jalannya program secara mandiri, menguji berbagai skenario input pada terminal, serta memeriksa tampilan dokumen Markdown langsung di halaman repositori GitHub.

## Sumber Belajar Lain yang Digunakan

- **Diskusi dengan Teman Seangkatan:** Berdiskusi mengenai pemahaman ketentuan pada dokumen panduan tugas akhir, struktur penulisan file dokumentasi Markdown (.md), serta bertukar pendapat saat mencari penyebab error pada kode C (seluruh analisis, kode program, dan isi dokumentasi tetap dikerjakan secara mandiri).
- **Channel YouTube Fredo Code:** Digunakan sebagai referensi belajar mandiri untuk memahami konsep dasar pemrograman bahasa C, seperti penggunaan pointer (misalnya pada parameter *jumlahItem).
- **Modul & Materi Perkuliahan Algoritma dan Pemrograman C:** Digunakan sebagai acuan utama dalam menerapkan konsep array, fungsi, perulangan, serta algoritma Bubble Sort dan Linear Search.

## 3 Interaksi Paling Berpengaruh dengan AI

### 1. Pembuatan Repositori GitHub dan Pemformatan Sintaks Markdown (.md)
- **Pertanyaan / Perintah (*Prompt*):** "Bagaimana cara membuat repositori publik di GitHub dan apa saja sintaks dasar Markdown untuk menyusun file dokumentasi seperti README.md dan laporan?"
- **Ringkasan Keluaran:** AI menjelaskan langkah-langkah pembuatan repositori baru, struktur folder proyek (src/ dan docs/), serta daftar sintaks dasar Markdown seperti heading (#), daftar poin (*), blok kode (```), dan tabel.
- **Bagian yang Diterima / Diubah / Ditolak:** Bantuan yang diterima adalah panduan langkah pembuatan repositori dan sintaks pemformatan Markdown; seluruh isi teks laporan, analisis masalah, dan data pengujian tetap ditulis sendiri sesuai dengan proyek daftar belanja mingguan.
- **Cara Memeriksa Hasilnya:** Mengecek tampilan pratinjau (preview) setiap file .md setelah diunggah ke repositori GitHub untuk memastikan struktur judul, list, dan gambar flowchart tampil rapi.

### 2. Pelacakan dan Perbaikan Error pada Kode Program C (src/main.c)
- **Pertanyaan / Perintah (Prompt):** "Mengapa muncul pesan error pada potongan kode C saya saat dikompilasi/dijalankan, padahal alur logikanya sudah saya tinjau berulang kali?"
- **Ringkasan Keluaran:** AI menunjukkan bagian baris yang mengalami kesalahan sintaks atau penanganan input/indeks array serta menjelaskan penyebab terjadinya error tersebut.
- **Bagian yang Diterima / Diubah / Ditolak:** Bantuan yang diterima hanya sebatas identifikasi penyebab error dan penyesuaian baris yang bermasalah; struktur utama kode seperti penggunaan parallel arrays (nama, prioritas, harga), fungsi muatListPasti(), urutkanBubble(), dan cariBarang() tetap dipertahankan sesuai rancangan awal sendiri.
- **Cara Memeriksa Hasilnya:** Mengompilasi ulang file src/main.c menggunakan compiler GCC hingga tidak ada pesan error, lalu menjalankan program di terminal dengan berbagai variasi input.

### 3. Pengecekan Kelengkapan Dokumen Rancangan (docs/rancangan.md)
- **Pertanyaan / Perintah (Prompt):** "Apakah isi file rancangan.md saya sudah sesuai dengan ketentuan pada dokumen panduan tugas akhir?"
- **Ringkasan Keluaran:** AI mengevaluasi kesesuaian isi rancangan dengan pedoman tugas akhir dan mengingatkan kelengkapan poin seperti penjabaran struktur data, daftar fungsi, serta kendala dan upaya perbaikannya.
- **Bagian yang Diterima / Diubah / Ditolak:** Bantuan yang diterima adalah daftar poin evaluasi yang perlu dilengkapi pada dokumen rancangan; penjabaran detail disesuaikan kembali agar akurat dengan kode yang digunakan dalam program.
- **Cara Memeriksa Hasilnya:** Mencocokkan kembali setiap bagian di docs/rancangan.md dengan daftar persyaratan Tahap 2 pada dokumen pedoman tugas akhir dan isi kode di src/main.c.
