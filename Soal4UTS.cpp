#include <iostream> // library untuk input dan output
using namespace std; // agar tidak perlu menulis std::

int main() { // fungsi utama program
    int n, asli, digit, jumlahDigit = 0; //variabel
  
    int sisa, pangkat, total = 0;
    //sisa = proses pembagian angka
    // pangkat = hasil perpangkatan digit
    // total = penjumlahan seluruh hasil pangkat

    cout << "INPUT  : ";
    cin >> n; 
    asli = n; //menyimpan nilai asli

    // Menghitung jumlah digit
    sisa = n; //salin nilai n ke sisa
    while (sisa != 0) { //selama angka belum habis
        jumlahDigit++; // tambah jumlah digit
        sisa /= 10; // buang satu digit terakhir
    }

    // Menghitung total nilai Armstrong
    sisa = n; // reset sisa ke nilai awal
    while (sisa != 0) { // ulangi selama masih ada digit
        digit = sisa % 10; // ambil digit terakhir

        pangkat = 1; // reset nilai pangkat
        for (int i = 0; i < jumlahDigit; i++) { 
            pangkat *= digit; 
            // menghitung digit^jumlahDigit
        }

        total += pangkat; // tambahkan ke total
        sisa /= 10; // buang digit terakhir
    }

    // Menampilkan hasil pengecekan
    if (total == asli) { // jika total sama dengan angka asli
        cout << "OUTPUT : YES, " << asli << " is an Armstrong Number" << endl;
    } else { // jika tidak sama
        cout << "OUTPUT : NO, " << asli << " is not a Armstrong Number" << endl;
    }

    // Menampilkan proses perhitungan
    cout << "         "; // memberi spasi agar rapi
    sisa = n; // reset lagi sisa

    while (sisa != 0) { // selama masih ada digit
        digit = sisa % 10; // ambil digit terakhir

        for (int i = 0; i < jumlahDigit; i++) {
            cout << digit; // cetak digit
            if (i < jumlahDigit - 1) cout << "*"; 
            // beri tanda * antar digit
        }

        sisa /= 10; // buang digit terakhir
        if (sisa != 0) cout << " + "; 
        // beri tanda + jika masih ada digit berikutnya
    }

    cout << " = " << total << endl; 
    // tampilkan hasil akhir perhitungan

    return 0; 
}