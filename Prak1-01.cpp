/*  Nama	: Naufal Fadilah
	NPM		: 4525210086
	Materi	: Struktur dan Pointer
	File	: Prak01
	Date	: 2 April 2026 */
	
#include <iostream>
#include <cstdlib>
using namespace std;

struct Mahasiswa {
    char naufal_npm[15];
    char naufal_nama[50];
    char naufal_jurusan[50];
    float naufal_ipk;
};

int main() {
    int n;
    cout << "Jumlah mahasiswa: ";cin >> n;
    cin.ignore();

    Mahasiswa *naufal_mhs = (Mahasiswa*) malloc(n * sizeof(Mahasiswa));

    for (int i = 0; i < n; i++) {
        cout << "\nData ke-" << i+1 << endl;

        cout << "Nama: "; cin.getline((naufal_mhs+i)->naufal_nama, 50);
        cout << "NPM: "; cin >> (naufal_mhs+i)->naufal_npm;
        cin.ignore();
		
        cout << "Jurusan: "; cin.getline((naufal_mhs+i)->naufal_jurusan, 50);
        cout << "IPK: "; cin >> (naufal_mhs+i)->naufal_ipk;
        cin.ignore();
    }

    cout << "\nData Mahasiswa:\n";
    for (int i = 0; i < n; i++) {
        cout << "\nNama: " << (naufal_mhs+i)->naufal_nama;
        cout << "\nNPM: " << (naufal_mhs+i)->naufal_npm;
        cout << "\nJurusan: " << (naufal_mhs+i)->naufal_jurusan;
        cout << "\nIPK: " << (naufal_mhs+i)->naufal_ipk << endl;
    }

    free(naufal_mhs);

    return 0;
}