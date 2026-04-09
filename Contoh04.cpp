/*  Nama	: Naufal Fadilah
	NPM		: 4525210086
	Materi	: Struktur dan Pointer
	File	: Contoh04
	Date	: 2 April 2026 */

#include <iostream>
#include <ctype.h>
using namespace std;

int main()
{
    int naufal_i;
    char *naufal_namaKu, naufal_NM[6]= {'N','A','U','F','A','L'};
    cout << " Nama KU " << endl;
    cout << " ~~~~~~~~~~ " << endl;
    for(naufal_i=0; naufal_i<6; naufal_i++)
    {
        naufal_namaKu = &naufal_NM[naufal_i];
        cout << " " << *naufal_namaKu << endl;
    }
    cin.get();
}