/*  Nama	: Naufal Fadilah
	NPM		: 4525210086
	Materi	: Struktur dan Pointer
	File	: Contoh07
	Date	: 2 April 2026 */

#include <iostream>
using namespace std;

struct Node {
    int naufal_NilaiUTS;
    int naufal_NilaiUAS;
    int naufal_N1, naufal_N2;
};

Node *naufal_P, *naufal_Q;

int main() {
    naufal_P = new Node;
    naufal_P ->naufal_N1 = 99;
    naufal_Q = new Node;
    naufal_Q ->naufal_N2 = 78;

//Menampilkan isi variabel
    cout<<endl;
    cout<<"Isi Variabel P = "<< naufal_P -> naufal_N1 << endl;
    cout<<"Isi Variabel Q = "<< naufal_Q -> naufal_N2 << endl;
    cout<<endl;
    cin.get();
}