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
  //cara pertama atau ribet
  Mhs1.nama = "Palaguna";
  Mhs1.nim = "241011400443";
  Mhs1.fakultas = "Ilmu Komputer";
  Mhs1.jurusan = "Teknik Informatika";


  Mhs2.nama = "Agun";
  Mhs2.nim = "241011400444";
  Mhs2.fakultas = "Ilmu Komputer";
  Mhs2.jurusan = "Sistem Informasi";

  cout << "NAMA MAHASISWA 1 : " << Mhs1.nama << endl;
  cout << "NIM MAHASISWA 1 : " << Mhs1.nim << endl;
  cout << "FAKULTAS MAHASISWA 1 : " << Mhs1.fakultas << endl;
  cout << "JURUSAN MAHASISWA 1 : " << Mhs1.jurusan << endl << endl;

  cout << "NAMA MAHASISWA 2 : " << Mhs2.nama << endl;
  cout << "NIM MAHASISWA 2 : " << Mhs2.nim << endl;
  cout << "FAKULTAS MAHASISWA 2 : " << Mhs2.fakultas << endl;
  cout << "JURUSAN MAHASISWA 2 : " << Mhs2.jurusan << endl;


    return 0;
}