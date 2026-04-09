/*  Nama	: Naufal Fadilah
	NPM		: 4525210086
	Materi	: Struktur dan Pointer
	File	: Contoh01
	Date	: 2 April 2026 */
	
#include <iostream>
#include <string>
using namespace std;

int main()
{
//Deklarasi STRUKTUR
struct MATAKULIAH {
    string naufal_nama;
    int naufal_sks;
    char naufal_nHuruf;
    float naufal_nAngka;
};

//Pendefinisian STRUKTUR
MATAKULIAH naufal_Data_MK;

//Pengaksesan anggota struktur
naufal_Data_MK.naufal_nama = "Algoritma dan Pemrograman 2";
naufal_Data_MK.naufal_sks = 3;
naufal_Data_MK.naufal_nHuruf = 'A';
naufal_Data_MK.naufal_nAngka = 4.00;
cout<<endl;
cout<<endl;
cout<< "Mata Kuliah  = " << naufal_Data_MK.naufal_nama << endl;
cout<< "Jumlah sks   = " << naufal_Data_MK.naufal_sks << endl;
cout<< "Nilai        = " << naufal_Data_MK.naufal_nHuruf << endl;
cout<< "Indeks       = " << naufal_Data_MK.naufal_nAngka << endl;
cin.get();
}