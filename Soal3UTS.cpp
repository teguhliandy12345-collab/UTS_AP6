#include <iostream> 
using namespace std;

int main() { 

  int angka, hasil_balik = 0, sisa; 
  //angka = menyimpan input dari user
  //asil_balik = menyimpan angka yang sudah dibalik
  //sisa =menyimpan digit terakhir dari angka

  cout << "Masukkan Angka: "; //menampilkan pesan
  cin >> angka; // membaca input angka dari user

  while(angka != 0) { //perulangan selama angka belum habis 
    sisa = angka % 10; 
    // mengambil digit terakhir dari angka (misalnya 123 → 3)

    hasil_balik = hasil_balik * 10 + sisa; 
    // menambahkan digit ke hasil_balik
    // contoh: 0 → 3 → 32 → 321

    angka /= 10; 
    // menghapus digit terakhir (123 → 12 → 1 → 0)
  }

  cout << "Hasil setelah dibalik = " << hasil_balik; 
  // menampilkan hasil angka yang sudah dibalik

  return 0;
}