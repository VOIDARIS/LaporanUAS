

// =====================TUGAS2=================

// B. Menu	Program	
// Buat	menu	utama	menggunakan	perulangan	(while	atau	do-while)	dengan	pilihan:	
// 1. Tampilkan	seluruh	data	mahasiswa	
// 2. Tambah	data	mahasiswa	
// 3. Ubah	nilai	mahasiswa	
// 4. Hapus	data	mahasiswa	
// 5. Hitung	dan	tampilkan	hasil	pengolahan	nilai	
// 6. Fitur	rekursif	
// 7. Keluar	program	


#include <stdio.h>
#include <string.h> // kita panggil ini lagi karena kita butuh pungsi strcmp, strcpy dan strlen

// Fungsi Rekursif untuk menghitung total nilai tugas seluruh mahasiswa
//lihat jika masih bingung kenapa nilai[][3] karena kita tidak butuh baris kita butuh 3 kolom saja untuk tugas uts uas nya doang
//oke lanjut kita buat parameter ke 2 nya int n untuk data mahasiswa nya ada berapa kita terima ke variabel n ini
float hitungTotalTugas(float nilai[][3], int n) {
    if (n <= 0) return 0; // lanjut kita buat dulu Base case nya jika jumlah mahasiswa 0 kita kembalikan 0
    // lalu di sini kita tambahakan nilai tugas mahasiswa ke-n dengan hasil fungsi itu sendiri untuk n-1
    return nilai[n-1][0] + hitungTotalTugas(nilai, n-1);
}

//lanjut kita buat fungsi main utama nya ya
int main() {
    //lanjut kita buat variabel nya untuk nim dan nilai sama saja ya
    char nim[30][12];  
    float nilai[30][3];
    //nah di sini kita buat varibel jumlah nanti ini akan hitung data yang sudah masuk ada berapa
    //lanjut kita buat varibel pilihan untuk user pilih nomer dan simpan di sini nanti ini akan kita gunakan
    //untuk kondisi case nya
    int jumlah = 0;    
    int pilihan;        

    do {
        // lanjut kita buat tampilan Menu Utama nya untuk user bisa pilih nomer 1 - 7
        printf("\n=== MENU PROGRAM MAHASISWA ===\n");
        printf("1. Tampilkan Seluruh Data\n");
        printf("2. Tambah Data Mahasiswa\n");
        printf("3. Ubah Nilai Mahasiswa\n");
        printf("4. Hapus Data Mahasiswa\n");
        printf("5. Hitung Hasil Pengolahan Nilai\n");
        printf("6. Fitur Rekursif (Total Nilai Tugas)\n");
        printf("7. Keluar\n");
        printf("Pilih menu (1-7): ");
        scanf("%d", &pilihan); //nah ini akan kita ambil input nya berapa dan kita simpan di variabel pilihan
        //di sini kita buat fungsi apakah pilhan nya 1 - 7 atau bukan
        //jika tidak kita break program nya atau hentikan
        if(pilihan <= 0 || pilihan >= 8){
            printf("kata saya pilih 1 - 7 ini malah coba lagi dari awal");
            break;
        }
        //lanjut kita buat sistem perkondisian nya pakai kondisional switch
        //nah kita isi dengan pilihan atau angka yang kita input tadi kan di simpan di pilihan
        //jadi kondisi nya apakah ini nilai nya 1 - 7 begitu
        switch (pilihan) {
            //lanjut kita buat case nya di sini kita cek apakah nilai dari pilihan 1 - 7
            //misal ini case 1 maka jika pilihan punya nilai nya 1 kita exsekusi program di dalam case 1
            // untuk perintah nya tampilkan semua data
            case 1:
            //kemudin kita cek dulu apakah jumlah masih 0 atau tidak
                if (jumlah == 0) {
                    printf("Data kosong!\n");
                } else {
                    //jika jumlah nya ada data maka kita tampilkan semua data
                    printf("\nData Mahasiswa:\nNIM\t\tTugas\tUTS\tUAS\n");
                    for (int i = 0; i < jumlah; i++) { // dan kita Loop sebanyak jumlah data
                        printf("%s\t%.2f\t%.2f\t%.2f\n", nim[i], nilai[i][0], nilai[i][1], nilai[i][2]);
                    }
                }
                //nah di fungsi case ini wajib ada break nya ya karena supaya berhenti jadi kondisi case 2 - 7 tidak di exsekusi begitu.
                break;

            case 2: // lanjut kita buat case ke 2 tamabah data ya
                if (jumlah < 30) { // kita Cek apakah jumlah data nya kurang dari 30
                    printf("Masukkan NIM: ");
                    scanf("%11s", nim[jumlah]); // ini juga sama ya kita batasi input nya cuman 11 seperti tugas 1 ya
                    //lanjut kita tampung di variabel panjang hasil dari hitung strlen nya
                    //oh iya untuk nim[jumlah] ini maksud nya kita isi ke nim dengan index ke berapa begitu
                    int panjang = strlen(nim[jumlah]); 

                    if (panjang != 11) { //karena kita ingin cuman 11 karakter kita cek di sini apakah
                        //panjang != 11 jika tidak maka nim nya sudah benar begitu jadi kalau belum 11 karakter maka harus isi lagi
                        printf(" NIM harus ada 11 karakter! (sekarang %d)\n", panjang);
                    } else {
                        printf(" NIM sudah benar\n");
                        // lanjut kita ambil input nilai-nilai mahasiswa nya
                        printf("Nilai Tugas: "); scanf("%f", &nilai[jumlah][0]);
                        printf("Nilai UTS: "); scanf("%f", &nilai[jumlah][1]);
                        printf("Nilai UAS: "); scanf("%f", &nilai[jumlah][2]);
                        jumlah++; // lalu kita Tambah jumlah mahasiswa nya 
                    }
                } else {
                    //jika jumlah nya lebih dari 30 maka
                    //kita tampilakn peringatan
                    printf("Kapasitas penuh!\n");
                }
                //lalu kita hentikan dengan break
                break;

            case 3: // lanjut ke case Menu Ubah Nilai
                if (jumlah > 0) {// pertama kita cek jumlah nya sudah ada data nya atau belum
                    // kalau sudah kita buat dulu array yang akan di isi dengan 11 karakter
                    //penjelasan kenapa 12 itu sama ya karena di akhir itu ada 0 jadi harus kasih 12
                    char cariNim[12];
                    printf("Masukkan NIM yang akan diubah: ");
                    //lanjut kita ambil inputan nya
                    scanf("%s", cariNim);
                    //kemudian kita cari nim nya 
                    //kita pakai loop jika i nya lelbih kecil dari jumlah maka kita terus loop
                    for (int i = 0; i < jumlah; i++) {
                        //lanjut kita lakukan pengecekan
                        //lihat di sini ada fungsi strcmp na ini fungsi nya mebandingkan nim keberapa
                        //dengan nim yang kita cari sampai 0
                        //kalau belum paham jadi gini kalau misal kita cari nim 3 maka cek dulu apakah nim index ke 3 misal nya sama dengan
                        //nim yang kita cari yaitu 3 jika sudah benar dia akan mengembalikan 0 nah jadi kita cek apakaha 0 sama dengan 0 begitu paham kan
                        if (strcmp(nim[i], cariNim) == 0) {
                            printf("Masukkan Nilai Baru (Tugas UTS UAS): ");
                            scanf("%f %f %f", &nilai[i][0], &nilai[i][1], &nilai[i][2]);
                            printf("Data berhasil diubah.\n");
                            break; // Keluar dari loop for jika sudah ketemu
                        }
                    }
                }
                break;// kita break lagi

            case 4: // lanjut ke Menu Hapus Data
                if (jumlah > 0) {// biasa kita cek dulu ada data atau tidak
                    //buat array untuk tampung nya
                    char hapusNim[12];
                    printf("Masukkan NIM yang akan dihapus: ");
                    scanf("%s", hapusNim);//ambil input nya
                    //kita loop lagi sama lah ya seperti ubah data karena kita cari nim nya dulu baru ketemu nim sesuai hapus
                    for (int i = 0; i < jumlah; i++) {
                        //kita pakai fungsi strcmp nya
                        if (strcmp(nim[i], hapusNim) == 0) {
                            // Menggeser data di belakangnya ke depan untuk menimpa data yang dihapus
                            //lihat di sini kita pakai loop ya dan kita buat var j di isi dengan i jadi index atau nilai nya sama dengan nilai i
                            //kemudian kita bandingkan dengan jumlah jika kurang maka kita kurangi dan j nya kita tamabahkan
                            for (int j = i; j < jumlah - 1; j++) {
                                //nah disini kita panggil fungsi strcpy lihat ini agak ribet jelaskan nya
                                //jadi ini akan menimpa nim jadi gini
                                //kita suruh salin string nim index j+1 ke dalam nim index ke j paham
                                //misal nya kan kita punya 5 data j nya berarti di isi dengan index i misal nya 2
                                // oke berarti nanti nim index ke 2 akan di gantikan dengan nim index ke 3 paham
                                //karena ingat urutan nya 012345 di mulai dari 0 kan bukan 1 jadi kita tambah j+ 1 begitu paham
                                strcpy(nim[j], nim[j+1]);
                                //nah nanti nilai dari j atau index ke 2 ini akan di timpa oleh index ke 3
                                // jadi mial nya nilai tugas nya 30 di index ke 2 maka jadi 40 karena di timpa nilai tugas dari index ke 3 paham kan
                                nilai[j][0] = nilai[j+1][0];
                                nilai[j][1] = nilai[j+1][1];
                                nilai[j][2] = nilai[j+1][2];
                            }
                            //setelah berhasil di timpa kita
                            jumlah--; // Kurangi jumlah mahasiswa
                            printf("Data dihapus.\n");
                            break; //dan kita keluar
                        }
                    }
                }
                break;// lalu break berhenti

            case 5: // Menu Hitung Rata-rata
            //ini mah sudah tau lah kita loop semua data nya
            //dan jika tambahkan semua nilai dibagi dengan jumlah index yaitu 3
                for (int i = 0; i < jumlah; i++) {
                    float rata = (nilai[i][0] + nilai[i][1] + nilai[i][2]) / 3;
                    printf("NIM: %s, Rata-rata: %.2f\n", nim[i], rata);
                }
                break; //lalu berhenti

            case 6: // lanju kita buat Menu Panggil Fungsi Rekursif ya
                if (jumlah > 0) {//kita cek dulu data jumlah nya
                    //lihat di sini kita panggil fungsi hitungTotalTugas nanti kita berikan parameter nilai dan jumlah nanti kita berikan
                    //nilai itu ke fungsi hitungTotalTugas yang di atas lihat
                    printf("Total semua nilai Tugas (Rekursif): %.2f\n", hitungTotalTugas(nilai, jumlah));
                }
                break;

            case 7:
                printf("Keluar...\n");
                break;

            default:
                printf("Pilihan tidak valid!\n");
        }
    } while (pilihan != 7); // Loop terus selama pilihan bukan 7

    return 0; // Program berakhir dengan sukses
}