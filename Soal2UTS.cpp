#include <iostream>
using namespace std;

int main() { 
    int n; 
    
    cout << "INPUT  : "; 
    cin >> n; 

    int a = 0, b = 1, hasil; 
    //a = suku ke-0 
    // b = suku ke-1 
    //menyimpan hasil perhitungan

    if (n == 0) {        //jika user meminta suku ke-0
        hasil = 0;       //langsung hasilnya 0
    } else if (n == 1) { //jika user meminta suku ke-1
        hasil = 1;       //langsung hasilnya 1
    } else {             //jika n lebih dari 1
        for (int i = 2; i <= n; i++) { // loop dari suku ke-2 sampai ke-n
            
            hasil = a + b; 
            //menghitung suku Fibonacci: jumlah dua suku sebelumnya
            
            a = b; 
            //menggeser nilai a menjadi nilai b
            
            b = hasil; 
            //menggeser nilai b menjadi hasil terbaru
        }
    }

    cout << "OUTPUT : " << hasil << endl; 
    //menampilkan hasil suku ke-n

    return 0; //menandakan program selesai dengan sukses
}