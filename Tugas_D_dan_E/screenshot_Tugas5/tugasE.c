
//====================TUGAS 5==================


// E.	Fitur	Rekursif	
// Buat	fungsi	rekursif	untuk:	
// 1. Menghitung	faktorial	dari	jumlah	mahasiswa	
// 2. Menampilkan	bilangan	Fibonacci	sebanyak	jumlah	mahasiswa	

#include <stdio.h>

// fungsi rekursif untuk menghitung faktorial
int faktorial(int nilaifaktorial) {
    if (nilaifaktorial == 0 || nilaifaktorial == 1)      // Base case nya jika nilaifaktorial adalah 0 atau 1
        return 1;              // Faktorial 0 atau 1 adalah 1
    else
        return nilaifaktorial * faktorial(nilaifaktorial - 1); // Rekursi nya nilaifaktorial dikali faktorial sebelumnya (nilaifaktorial-1)
}

// fungsi rekursif untuk menghitung nilai fibonacci ke-n
int fibonacci(int nilaifibonacci) {
    if (nilaifibonacci == 0)                // Base case 1 nya jika nilaifibonacci adalah 0
        return 0;              // Kembalikan nilai 0
    else if (nilaifibonacci == 1)           // Base case 2 nya jika nilaifibonacci adalah 1
        return 1;              // Kembalikan nilai 1
    else
        // Rekursi nya kita tambahkan dua angka sebelumnya dalam deret
        return fibonacci(nilaifibonacci - 1) + fibonacci(nilaifibonacci - 2); 
}

int main() {
    int nilaiInput, nilaiLooping; // Deklarasi variabel nilaiInput untuk input nya dan nilaiLooping untuk perulangan nya

    printf("Masukkan angka: "); // Menampilkan instruksi input ke layar
    scanf("%d", &nilaiInput);            // Mengambil input integer dari pengguna dan disimpan di variabel n

    // Menghitung dan menampilkan hasil Faktorial
    printf("\nFaktorial dari %d adalah: %d\n", nilaiInput, faktorial(nilaiInput));

    // Menampilkan judul untuk deret Fibonacci
    printf("Deret Fibonacci sebanyak %d:\n", nilaiInput);
    
    // Perulangan untuk mencetak setiap angka dalam deret Fibonacci hingga ke-n
    for (nilaiLooping = 0; nilaiLooping < nilaiInput; nilaiLooping++) {
        printf("%d ", fibonacci(nilaiLooping)); // Memanggil fungsi fibonacci untuk setiap index i
    }

    return 0; // Menandakan program selesai dengan sukses
}