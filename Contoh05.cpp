/*  Nama	: Naufal Fadilah
	NPM		: 4525210086
	Materi	: Struktur dan Pointer
	File	: Contoh05
	Date	: 2 April 2026 */
	
#include <iostream>
using namespace std;

int main()
{
    int naufal_n, *naufal_pn, **naufal_ppn;
    naufal_n = 44;
	
    //inisialisasi pointer pn dengan alamat address n
    naufal_pn = &naufal_n;

    //inisialisasi pointer ppn dengan isi variabel dalam hexa
    naufal_ppn = &naufal_pn;

    //menampilkan isi variabel, address dan isi variabel dalam hexa
    cout << endl;
    cout << " Isi variabel [n - *pn - **ppn] = " << naufal_n << " - " << *naufal_pn << " - " << **naufal_ppn << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;
    cout << " Alamat variabel [&n - &pn - &ppn] = " << &naufal_n << " - " << &naufal_pn << " - " << &naufal_ppn << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;
    cout << " Isi variabel dalam HEXA [n - pn - ppn] = " << naufal_n << " - " << naufal_pn << " - " << naufal_ppn << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;
    cin.get();
}