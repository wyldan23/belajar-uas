// Soal 2: Hiasan kelereng Pak Dengklek
// Pola warna berulang setiap 3 kelereng (A B C A B C ...).
// Input : jumlah kartu, lalu simbol tiap kartu (H, D, C, S)
// Output: panjang hiasan maksimal (0 jika warna kurang dari 3)

// iostream untuk cin dan cout
#include <iostream>
// algorithm untuk sort dan min
#include <algorithm>
using namespace std;

int main() {
    // n = jumlah kartu
    int n;
    cin >> n;
    // Penghitung tiap warna: hati, wajik, keriting, sekop
    int jumlah[4] = {0, 0, 0, 0};
    // Baca kartu satu per satu, tambah penghitung yang sesuai
    for (int i = 0; i < n; i++) {
        char k;
        cin >> k;
        if (k == 'H') jumlah[0]++;
        else if (k == 'D') jumlah[1]++;
        else if (k == 'C') jumlah[2]++;
        else if (k == 'S') jumlah[3]++;
    }

    // Urutkan jumlah dari terbesar ke terkecil
    sort(jumlah, jumlah + 4, greater<int>());
    // Ambil 3 warna terbanyak: a >= b >= c
    int a = jumlah[0], b = jumlah[1], c = jumlah[2];

    // Warna ketiga tidak ada, hiasan tidak bisa dibuat
    if (c == 0) {
        cout << 0 << endl;
    } else {
        // Warna pertama membatasi 3a, kedua 3b + 1, ketiga 3c + 2.
        // Panjang maksimal adalah batas yang paling kecil.
        cout << min({3 * a, 3 * b + 1, 3 * c + 2}) << endl;
    }
    return 0;
}
