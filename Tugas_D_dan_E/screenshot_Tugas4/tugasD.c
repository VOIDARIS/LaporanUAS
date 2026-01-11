//====================TUGAS 4====================

// D.	Pengolahan	Nilai	(Matriks)	
// Program	harus	dapat:	
// 1. Menghitung	rata-rata	nilai	tiap	mahasiswa	
// 2. Menghitung	rata-rata	nilai	Tugas,	UTS,	dan	UAS	
// 3. Menampilkan: 
// • Mahasiswa	dengan	rata-rata	tertinggi	
// • Mahasiswa	dengan	rata-rata	terendah

#include <stdio.h>

int main() {
    int nilai_mhs, Nilai_TUA = 3; // oke pertama kita buat dulu nilai_mh untuk jumlah mahasiswa (input)
    // dan Nilai_TUA untuk jumlah komponen nilai (Tugas, UTS, UAS)
    
    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &nilai_mhs); // lanjut kita ambil input jumlah mahasiswa dari user nya
    //karena kalau kita buat array data nya manual bukan dari input malas ketik haru buka kurung itu ini nya
    //jadi kita buat array dan data yang di butuh kan di inputkan dari user

    // oke lanjut kita Deklarasi matriks karena nilai nya harus dalam bentuk matrik ya dan array untuk menyimpan data
    float nilai[nilai_mhs][Nilai_TUA];            // Matriks untuk menyimpan nilai (baris=mhs, kolom=komponen)
    float rataMhs[nilai_mhs];             // Array untuk menyimpan rata-rata tiap mahasiswa
    float rataKomponen[3] = {0, 0, 0}; // Array untuk total nilai per komponen (untuk rata-rata kelas)
    char label[3][10] = {"Tugas", "UTS", "UAS"}; // di sini kita buat Label string untuk mempermudah tampilan

    // oke setelah kita deklarasikan varibel yang di butuh kan
    //langsung ke proses inpu nya
    for (int i = 0; i < nilai_mhs; i++) { // lanjut kita buat looping untuk mahasiswa nya
        printf("\n--- Input Nilai Mahasiswa %d ---\n", i + 1);
        float sum = 0; // kita buat variabel sementara untuk menjumlahkan nilai per mahasiswa
        for (int j = 0; j < Nilai_TUA; j++) { //lamnjut kita loop untuk komponen Tugas, UTS, UAS
            printf("Masukkan nilai %s: ", label[j]);
            scanf("%f", &nilai[i][j]);      // Simpan nilai ke matriks
            sum += nilai[i][j];             // Tambahkan ke total nilai mahasiswa i
            rataKomponen[j] += nilai[i][j]; // Tambahkan ke total komponen j
        }
        rataMhs[i] = sum / Nilai_TUA; // Hitung rata-rata mahasiswa i (total / 3)
    }

    // lanjut kita cari nilai tinggi dan rendah nya mahasiswa
    int indexMax = 0, indexMin = 0; // kita buat variabel nya dulu max min nya
    for (int i = 1; i < nilai_mhs; i++) { // lalu kita bandingkan dari mahasiswa kedua (index 1)
        if (rataMhs[i] > rataMhs[indexMax]) indexMax = i; // Jika lebih tinggi, update indexMax
        if (rataMhs[i] < rataMhs[indexMin]) indexMin = i; // Jika lebih rendah, update indexMin
    }

    // lanjut kita buat output nya
    printf("\n========================================");
    printf("\nHASIL PENGOLAHAN NILAI\n");
    printf("========================================\n");

    // 1. pertama kita lihat rata-rata tiap Mahasiswa
    for (int i = 0; i < nilai_mhs; i++) {
        printf("Rata-rata Mahasiswa %d: %.2f\n", i + 1, rataMhs[i]);
    }

    // 2. lalnjut kita tampilakn rata-rata tiap Komponen (Total Komponen / Jumlah Mahasiswa)
    printf("\n--- Rata-rata Per Komponen ---\n");
    for (int j = 0; j < Nilai_TUA; j++) {
        printf("Rata-rata %s: %.2f\n", label[j], rataKomponen[j] / nilai_mhs);
    }

    // 3. Menampilkan statistik untuk lihat dari semua nilai mahaiswa mana mahasiswa terbaik dan terendah
    printf("\n--- Statistik ---\n");
    printf("Mahasiswa Terbaik: Mahasiswa %d (Rata-rata: %.2f)\n", indexMax + 1, rataMhs[indexMax]);
    printf("Mahasiswa Terendah: Mahasiswa %d (Rata-rata: %.2f)\n", indexMin + 1, rataMhs[indexMin]);

    return 0; // Mengakhiri program dengan sukses
}

