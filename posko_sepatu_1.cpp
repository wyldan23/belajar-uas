// Mini projek: Posko Bantuan Sepatu
// Program menu untuk mendata anak dan sepatu, lalu membagikannya.

#include <iostream>
#include <algorithm>
using namespace std;

// Kapasitas maksimal array
const int MAKS = 100;

// Menampilkan isi array sebanyak n data
void tampil(int a[], int n) {
    if (n == 0) cout << "(kosong)";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

// Menambah satu data.
// Tanda & membuat perubahan n ikut tersimpan di main
void tambah(int a[], int &n) {
    // Cegah data melebihi kapasitas array
    if (n >= MAKS) {
        cout << "Data penuh\n";
        return;
    }
    int ukuran;
    cout << "Ukuran: ";
    cin >> ukuran;
    // Simpan di posisi kosong berikutnya, lalu tambah jumlah data
    a[n] = ukuran;
    n++;
}

// Mencocokkan sepatu dengan anak (greedy + two pointers)
void bagikan(int anak[], int n, int sepatu[], int m) {
    // Urutkan dulu agar pencocokan benar
    sort(anak, anak + n);
    sort(sepatu, sepatu + m);
    int i = 0, j = 0, total = 0;
    // Sepatu cocok jika ukurannya sama atau 1 lebih kecil dari kaki
    while (i < n && j < m) {
        if (anak[i] < sepatu[j]) i++;
        else if (anak[i] > sepatu[j] + 1) j++;
        else {
            cout << "Anak " << anak[i] << " -> sepatu " << sepatu[j] << endl;
            total++;
            i++;
            j++;
        }
    }
    cout << "Terbantu: " << total << " dari " << n << " anak\n";
}

// Program utama
int main() {
    int anak[MAKS], sepatu[MAKS];
    int n = 0, m = 0, pilih;
    // do-while: menu tampil minimal sekali, berulang sampai pilih 0
    do {
        cout << "\n1. Tambah anak\n2. Tambah sepatu\n3. Lihat data\n"
             << "4. Bagikan sepatu\n0. Keluar\nPilih: ";
        // Keluar jika input bukan angka, agar tidak berulang terus
        if (!(cin >> pilih)) break;
        if (pilih == 1) tambah(anak, n);
        else if (pilih == 2) tambah(sepatu, m);
        else if (pilih == 3) {
            cout << "Anak   : "; tampil(anak, n);
            cout << "Sepatu : "; tampil(sepatu, m);
        }
        else if (pilih == 4) bagikan(anak, n, sepatu, m);
    } while (pilih != 0);
    return 0;
}
