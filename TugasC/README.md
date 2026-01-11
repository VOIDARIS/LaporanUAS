# Tugas A

## Deskripsi

Program ini dibuat menggunakan bahasa C untuk mengelola data mahasiswa dengan konsep CRUD (Create, Read, Update, Delete).
Data mahasiswa disimpan menggunakan struktur data (struct) agar setiap informasi mahasiswa (NIM, nilai Tugas, UTS, dan UAS) terkelompok dengan rapi dalam satu entitas.

Program menyediakan menu interaktif yang memungkinkan pengguna melakukan operasi sebagai berikut:

    Menampilkan Data Mahasiswa

        Menampilkan NIM dan seluruh nilai mahasiswa

        Ditampilkan dalam bentuk tabel

    Menambah Data Mahasiswa

        Menambahkan satu data mahasiswa baru ke dalam array

        Jumlah data dibatasi maksimal 30 mahasiswa

        NIM divalidasi harus 11 karakter

    Mengubah Data Mahasiswa

        Mencari mahasiswa berdasarkan NIM

        Mengubah nilai Tugas, UTS, dan UAS

    Menghapus Data Mahasiswa

        Mencari mahasiswa berdasarkan NIM

        Menghapus data dengan menggeser isi array agar tidak ada data kosong

Program menggunakan:

    struct untuk data mahasiswa

    Array statis

    Fungsi (void)

    Perulangan (for, do-while)

    Percabangan (if, switch)

    Operasi string (strcmp, strlen)

---

## ⚙️ Cara Menjalankan Program

### Compile

Gunakan compiler GCC dengan perintah berikut:
gcc TugasC.c -o TugasC
./TugasC

alur kerja nya
Pilih menu 1 – 5

    Masukkan data sesuai instruksi

    Program akan terus berjalan sampai memilih menu 5 (Keluar)

## Screenshot Hasil Program

![Hasil Program](screenshot_Tugas3/Screenshot%202026-01-11%20180139.png)
![Hasil Program](screenshot_Tugas3/Screenshot%202026-01-11%20180233.png)
![Hasil Program](screenshot_Tugas3/Screenshot%202026-01-11%20180308.png)

```

```
