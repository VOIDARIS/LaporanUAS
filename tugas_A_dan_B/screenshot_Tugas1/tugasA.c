// ================TUGAS1====================


// A. Input	Data	Mahasiswa	
// 1. Minta	pengguna	memasukkan	jumlah	mahasiswa	(maksimal	30).	
// 2. Untuk	setiap	mahasiswa,	masukkan:	
// • NIM	
// • Nilai	Tugas	
// • Nilai	UTS	
// • Nilai	UAS	
// 3. Simpan:	
// • NIM	dalam	array	satu	dimensi	
// • Nilai	dalam	array	dua	dimensi	(matriks)	


#include <stdio.h>   
#include <string.h>  //  kita panggil ini supaya bisa pakai fungsi strlen

int main() {
    //pertama kita buat dulu varibel untuk data nya
    int jmlMHS, simpanData;                // jmlMHS: jumlah mahasiswa, simpanData: variabel untuk looping
    char nim[30][12];       //kita buat Array untuk simpan Nim nya jumlah nya 30 dan setiap nim nya nanti akan punya 11 karakter
    //karena kita punya nim c24 itu 11 karakter makanya kita isi maxsimal nya 11 dan
    //kenapa ini 12 bukan 11 karena ini nanti di akhir nya akan ada hurup 0 gitu jadi gak bisa
    float nilai[30][3];    // lanjut kita buat array untuk menyimpan 3 jenis nilai (Tugas, UTS, UAS) bagi 30 mahasiswa

    printf("Masukkan jumlah mahasiswa (maks 30): ");
    scanf("%d", &jmlMHS);         // Mengambil input jumlah mahasiswa dari user

    // Validasi agar jumlah mahasiswa tidak melebihi kapasitas array atau bernilai negatif
    if (jmlMHS > 30 || jmlMHS <= 0) {
        printf("Jumlah mahasiswa tidak gagal di proses!\n");
        return 1;            // Mengakhiri program dengan cara return 1 ini akan menghasilakan eror
        //dan kalau kita pakai return saja ini akan eror program nya jadi ketika kita run dia akan memberitau kita
        //harus isi 1 jadi return mengembalikan nilai 1 untuk akhiri program nya.
    }

    // lanjut kita lakukan Perulangan untuk mengambil data setiap mahasiswa
    for (simpanData = 0; simpanData < jmlMHS; simpanData++) {
        printf("\n--- Data Mahasiswa ke-%d ---\n", simpanData + 1);

        //lanjut saya ingin supaya si user nya nanti isi nim nya 11 karakter jadi kita buat
        //sistem looping apakah nim nya sudah 11 karakter atau belum gitu
        while (1) {          // kita pakai while supaya terus menerus loop nya
            //jadi kita kasih kondisi 1 di akan looping terus sampai keluar atau nim nya benar
            printf("Masukkan NIM (11 karakter): ");
            scanf("%11s", nim[simpanData]); // lanjut kita ambil nim berbentuk string ini dan kita batasi juga jadi 11 karena kita
            //hanya ingin user nya itu isi nim nya 11 karakter
            //lanjut kita cek per abjad atau hurup nah di sini kita pakai
            //fungsi strlen untuk Menghitung jumlah karakter NIM yang diinput
            int panjang = strlen(nim[simpanData]); 

            if (panjang != 11) { // Jika panjang bukan 11, tampilkan pesan error
                printf(" NIM harus ada 11 karakter! (sekarang %d)\n", panjang);
            } else {
                printf(" NIM sudah benar\n");
                break;       // Keluar dari while loop jika NIM sudah valid
            }
        }

        // Input nilai untuk indeks 0 (Tugas), 1 (UTS), dan 2 (UAS)
        printf("Nilai Tugas: ");
        scanf("%f", &nilai[simpanData][0]);

        printf("Nilai UTS: ");
        scanf("%f", &nilai[simpanData][1]);

        printf("Nilai UAS: ");
        scanf("%f", &nilai[simpanData][2]);
    }

    // ===== OUTPUT TAMPILAN DATA =====
    printf("\nData yang Tersimpan:\n");
    printf("-------------------------------------------\n");
    printf("NIM\tTugas\tUTS\tUAS\n");
    printf("-------------------------------------------\n");

    // Perulangan untuk menampilkan semua data yang sudah disimpan di array
    for (simpanData = 0; simpanData < jmlMHS; simpanData++) {
        // %s untuk string, %.2f untuk angka desimal dengan 2 angka di belakang koma
        printf("%s\t%.2f\t%.2f\t%.2f\n",
            nim[simpanData], nilai[simpanData][0], nilai[simpanData][1], nilai[simpanData][2]);
    }

    return 0; // Program selesai dengan sukses
}

