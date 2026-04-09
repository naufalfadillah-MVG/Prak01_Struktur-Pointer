/*  Nama	: Naufal Fadilah
	NPM		: 4525210086
	Materi	: Struktur dan Pointer
	File	: Contoh02
	Date	: 2 April 2026 */
	
#include <iostream>
#include <string>
using namespace std;

//Deklarasi STRUKTUR
struct Koordinat {
    int naufal_x;
    int naufal_y;
};

//Prototipe
void Tampil_Posisi(Koordinat Posisi);

int main() {
//Pendefinisian variabel STRUKTUR
Koordinat naufal_Posisi;

//Pengaksesan anggota struktur
naufal_Posisi.naufal_x = 56;
naufal_Posisi.naufal_y = 53;
cout<<endl;
Tampil_Posisi(naufal_Posisi);
cin.get(); }

//Definisi fungsi TAMPIL_POSISI
void Tampil_Posisi(Koordinat Posisi) {
    cout << "Posisi Ordinat X adalah " << Posisi.naufal_x << endl;
    cout << "Posisi Ordinat Y adalah " << Posisi.naufal_y << endl; }