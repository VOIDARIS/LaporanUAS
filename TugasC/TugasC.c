//========================Tugas 3====================

// C.	Operasi	Data	Mahasiswa	
// 1. Menampilkan	Data	
// • Tampilkan	NIM	dan	seluruh	nilai	mahasiswa	dalam	bentuk	tabel.	
// 2. Menambah	Data	
// • Tambahkan	satu	data	mahasiswa	baru	ke	array.	
// • Pastikan	jumlah	mahasiswa	tidak	melebihi	batas	maksimum.	
// 3. Mengubah	Data	
// • Cari	mahasiswa	berdasarkan	NIM.	
// • Ubah	nilai	Tugas,	UTS,	dan	UAS	mahasiswa	tersebut.	
// 4. Menghapus	Data	
// • Cari	mahasiswa	berdasarkan	NIM.	
// • Hapus	data	tersebut	dengan	menggeser	isi	array	agar	tidak	ada	data	
// kosong.	

#include <stdio.h>  
#include <string.h>  //biasa kita panggil ini karean buruh strcmp dan strlen

// Struktur data mahasiswa untuk mengelompokkan informasi terkait
//oke di sini kita akan pakai yang nama nya struck karena
//nanti 1 mahasiswa nya kan pasti punya nim tugas, uts dan uas
//jadi kita pakai struk supaya data nya gak terpisah
//untuk tugas 1 dan 2 kan data nya terpisah ya yang ini tidak karena kalau kita pakai
// char nim[30][12];
// int tugas[30];
// int uts[30];
// int uas[30];
//lagi ribet karena tugas nya cuman CRUD doang jadi kita pakai cara ini saja
typedef struct {
    char NIM[12];    // pertama kita buat Variabel untuk menyimpan Nomor Induk Mahasiswa nya
    int tugas;       // Variabel untuk nilai tugas
    int uts;         // Variabel untuk nilai UTS
    int uas;         // Variabel untuk nilai UAS
} Mahasiswa;

Mahasiswa data[30];  // kemudian kita Deklarasi kan array data nya untuk simpan data 30 mhs
int jumlah = 0;      // dan kita buat Variabel global untuk bisa tau data yang di simpan sudah berapa jadi nanti dia akan mencari data nya

// oke lanjut kita buat tugas pertama nya untuk menampilkan seluruh data ke layar
void tampilkanData() {
    printf("\nDaftar Data Mahasiswa:\n");
    printf("---------------------------------------------------\n");
    // di sini kita pakai %-5s  agar teks rata kiri dengan lebar 5 karakter jadi akan lebar supaya rapi aja sih
    //karena tugas nya harus tampilakn tabel jadi kita buat gini saja
    printf("| %-10s | %-5s | %-5s | %-5s |\n", "NIM", "Tugas", "UTS", "UAS");
    printf("---------------------------------------------------\n");
    for (int i = 0; i < jumlah; i++) { // lanjut kita Looping sebanyak jumlah data yang ada
        printf("| %-10s | %-5d | %-5d | %-5d |\n",
            data[i].NIM, data[i].tugas, data[i].uts, data[i].uas);
    }
    printf("---------------------------------------------------\n");
}

// lanjut kita buat Fungsi ke 2 untuk menambah data mahasiswa baru
void tambahData() {
    if (jumlah >= 30) { // Cek dullu apakah array sudah penuh
        printf("Data penuh, tidak bisa menambah lagi!\n");
        return; // Keluar dari fungsi jika penuh
    }
    Mahasiswa mhs; // Buat variabel sementara Mahasiswa
    //nah mhs ini akan jadi penampung data dari mahasiswa 
    //maksud nya kalau kita punya array nih misal 5 nah nama arrrray nya panjang
    //kita buat for di dalam nya kita buat variabel semestara misal nya mhs seperti di atas jadi
    //kita akan mengkases nya dengan mhs.nama jadi akan ambil data nama begitu contoh nya
    printf("Masukkan NIM: ");
    scanf("%s", mhs.NIM); // nah lihat ini mhs.nim ini akan mengirim data ke NIM dengan perantara si mhs
    int panjang = strlen(mhs.NIM); //ini sama ya cuman beda cara ambil nim nya doang

    if (panjang != 11) {
        printf("NIM harus 11 karakter! (sekarang %d)\n", panjang);
        return;
    }
    printf("Masukkan Nilai Tugas: ");
    scanf("%d", &mhs.tugas); // Input nilai tugas
    printf("Masukkan Nilai UTS: ");
    scanf("%d", &mhs.uts); // Input nilai UTS
    printf("Masukkan Nilai UAS: ");
    scanf("%d", &mhs.uas); // Input nilai UAS

    data[jumlah] = mhs; // di sini kita akan Masukkan data sementara nya ke dalam array utama
    jumlah++; // Tambah jumlah data
    printf("Data berhasil ditambahkan!\n");
}

// lanjut ke Fungsi 3 untuk mengubah data yang sudah ada berdasarkan NIM
void ubahData() {
    char nimCari[12]; // Variabel untuk menyimpan NIM yang dicari
    printf("Masukkan NIM yang ingin diubah: ");
    scanf("%s", nimCari);

    for (int i = 0; i < jumlah; i++) { // ini mirip lah sama tugas 1 dan 2 ya
        // kita loop untuk Mencari NIM di dalam array
        if (strcmp(data[i].NIM, nimCari) == 0) { // ini juga sama nanti fungsi strcmp akan mengembalikan 0 jika sama dengan 0 maka benar begitu
            //sama lah dengan tugas 1 2
            printf("Data ditemukan. Masukkan nilai baru:\n");
            printf("Nilai Tugas: ");
            scanf("%d", &data[i].tugas); // Timpa nilai tugas lama
            printf("Nilai UTS: ");
            scanf("%d", &data[i].uts);   // Timpa nilai UTS lama
            printf("Nilai UAS: ");
            scanf("%d", &data[i].uas);   // Timpa nilai UAS lama
            printf("Data berhasil diubah!\n");
            return; // Keluar fungsi karena proses selesai
        }
    }
    printf("Data dengan NIM %s tidak ditemukan!\n", nimCari);
}

// lanjut ke Fungsi 4 untuk menghapus data berdasarkan NIM
void hapusData() {
    char nimCari[12];
    printf("Masukkan NIM yang ingin dihapus: ");
    scanf("%s", nimCari);

    for (int i = 0; i < jumlah; i++) { //looping lagi data nya
        if (strcmp(data[i].NIM, nimCari) == 0) { // Jika NIM ditemukan
            // ini mirip yang saya jelaskan di tugas 2 ya dan lupa jelaskan nanti
            // data misal nya 3 itu kan di kanan nya 2 ya nanti akan timpa
            // jadi si data nya akan bergerak ke kiri mirip lah ini juga sama fungsi yang sebelum nya
            //cuamn beda varibel nya saja
            for (int j = i; j < jumlah - 1; j++) {
                data[j] = data[j + 1];
            }
            jumlah--; // Kurangi total data
            printf("Data berhasil dihapus!\n");
            return;
        }
    }
    printf("Data dengan NIM %s tidak ditemukan!\n", nimCari);
}

// kita buat dulu fungsi main nya
int main() {
    int pilihan;
    do {
        // Menampilkan menu interaktif
        printf("\n=== Menu Operasi Data Mahasiswa ===\n");
        printf("1. Tampilkan Data\n");
        printf("2. Tambah Data\n");
        printf("3. Ubah Data\n");
        printf("4. Hapus Data\n");
        printf("5. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        // Memilih aksi berdasarkan input pengguna misal nya 1
        //dia akan panggil fungsi tampildata dan break
        switch (pilihan) {
            case 1: tampilkanData(); break;
            case 2: tambahData(); break;
            case 3: ubahData(); break;
            case 4: hapusData(); break;
            case 5: printf("Keluar dari program.\n"); break;
            default: printf("Pilihan tidak valid!\n");
        }
    } while (pilihan != 5); // di sini kita buat Loop terus berjalan selama pilihan bukan 5

    return 0; // Mengembalikan nilai 0 menandakan program selesai dengan sukses
}