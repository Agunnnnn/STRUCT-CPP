#include <iostream>
#include <string.h>
using namespace std;


//deklrasi dulu structurnya
struct Mahasiswa{
  string nama;
  string nim;
  string fakultas;
  string jurusan;
}Mhs1, Mhs2;





//jika sudah di deklarasi tahap selanjutnya di olah




int main() {
  //cara kedua lumayan simple
    Mhs1 = {"PALAGUNA", "241011400443", "ILMU KOMPUTER", "TEKNIK INFORMATIKA"};
    cout << "NAMA MAHASISWA 1 : " << Mhs1.nama << endl;
    cout << "NIM MAHASISWA 1 : " << Mhs1.nim << endl;
    cout << "FAKULTAS MAHASISWA 1 : " << Mhs1.fakultas << endl;
    cout << "JURUSAN MAHASISWA 1 : " << Mhs1.jurusan << endl << endl;


    Mhs2 = {"AGUN", "241011400444", "ILMU KOMPUTER", "SISTEM INFORMASI"};
    cout << "NAMA MAHASISWA 2 : " << Mhs2.nama << endl;
    cout << "NIM MAHASISWA 2 : " << Mhs2.nim << endl;
    cout << "FAKULTAS MAHASISWA 2 : " << Mhs2.fakultas << endl;
    cout << "JURUSAN MAHASISWA 2 : " << Mhs2.jurusan << endl;

    return 0;
}