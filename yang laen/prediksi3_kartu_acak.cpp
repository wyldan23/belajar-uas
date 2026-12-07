// Prediksi 3: Kocok 52 kartu, ambil 10, hitung hiasan terpanjang
#include <iostream>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
using namespace std;

int main() {
    char warna[4] = {'H', 'D', 'C', 'S'};
    int kartu[52];

    // 13 kartu untuk tiap warna (0 = H, 1 = D, 2 = C, 3 = S)
    for (int i = 0; i < 52; i++) kartu[i] = i / 13;

    // Kocok: tukar tiap posisi dengan posisi acak sebelumnya
    srand(time(0));
    for (int i = 51; i > 0; i--) {
        int r = rand() % (i + 1);
        int t = kartu[i];
        kartu[i] = kartu[r];
        kartu[r] = t;
    }

    // Ambil 10 kartu teratas dan hitung tiap warna
    int jumlah[4] = {0, 0, 0, 0};
    cout << "Kartu: ";
    for (int i = 0; i < 10; i++) {
        cout << warna[kartu[i]] << " ";
        jumlah[kartu[i]]++;
    }
    cout << endl;

    // Urutkan jumlah dari terbesar
    for (int i = 0; i < 3; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (jumlah[j] > jumlah[i]) {
                int t = jumlah[i];
                jumlah[i] = jumlah[j];
                jumlah[j] = t;
            }
        }
    }

    // Cari batas terkecil: 3a, 3b + 1, 3c + 2
    int panjang = 0;
    if (jumlah[2] > 0) {
        panjang = 3 * jumlah[0];
        if (3 * jumlah[1] + 1 < panjang) panjang = 3 * jumlah[1] + 1;
        if (3 * jumlah[2] + 2 < panjang) panjang = 3 * jumlah[2] + 2;
    }
    cout << "Panjang maksimal = " << panjang << endl;
    return 0;
}
