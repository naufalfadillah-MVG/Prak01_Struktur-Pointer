/*  Nama	: Naufal Fadilah
	NPM		: 4525210086
	Materi	: Struktur dan Pointer
	File	: Contoh03
	Date	: 2 April 2026 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

//nama struct
struct pelanggan_toko {
    string naufal_nama[20], naufal_alamat[20], naufal_kelamin[2], naufal_telp[20];
    int naufal_umur[3];
};

pelanggan_toko naufal_data;

int main() {
    int naufal_jumlah, naufal_i;
    cout<<endl;
    cout<<"INPUT DATA PELANGGAN\n";
    cout<<"Jumlah pelanggan : "; cin>>naufal_jumlah;

// Input Data
for(naufal_i=1;naufal_i<=naufal_jumlah;naufal_i++) {
    cout<<endl;
    cout<<"Nama Pelanggan Toko        	: "; cin >> naufal_data.naufal_nama[naufal_i] ;
    cout<<"Alamat Pelanggan Toko      	: "; cin>>naufal_data.naufal_alamat[naufal_i] ;
    cout<<"Umur Pelanggan Toko        	: "; cin>>naufal_data.naufal_umur[naufal_i] ;
    cout<<"Jenis Kelamin Pelanggan[L/P]	: "; cin>>naufal_data.naufal_kelamin[naufal_i] ;
    cout<<"No telp Pelanggan          	: "; cin>>naufal_data.naufal_telp[naufal_i] ;
    cout<<endl;
}

cout<<endl;   // Menampilkan Data
cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
cout<<"            Data Pelanggan Toko:"<<endl;
cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
cout<<"|  Nama   |  Alamat   |  Umur  |  Kelamin  |  No telp  |"<<endl;
cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;

for(naufal_i=1; naufal_i<naufal_jumlah+1; naufal_i++) {
    cout<<setw(5)<<naufal_data.naufal_nama[naufal_i]
        <<setw(10)<<naufal_data.naufal_alamat[naufal_i]
        <<setw(10)<<naufal_data.naufal_umur[naufal_i];
    cout<<setw(10)<<naufal_data.naufal_kelamin[naufal_i]
        <<setw(10)<<naufal_data.naufal_telp[naufal_i]
        <<setw(10);
    cout<<endl;
}

cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
cout<<endl;
cin.get();
}