#include <iostream>
using namespace std;

int main() {
    int a, b; //deklarasi 2 variabl

    cout << "Masukkan dua angka: "; // menampilkan pesan ke user
    cin >> a >> b; //membaca 2 angka dari user dan menyimpannya ke a dan b

   // Mencari FPB dengan cara membagi terus sampai habis
    while (b != 0) { //aelama b tidak sama dengan 0, lakukan perulangan
        int sisa = a % b; //menghitung sisa pembagian a dengan b
        a = b; //nilai a diganti dengan b
        b = sisa; //nilai b diganti dengan sisa
    }

    cout << "FPB = " << a << endl; 
   //Setelah perulangan selesai, nilai a adalah hasil FPB

    return 0;
}