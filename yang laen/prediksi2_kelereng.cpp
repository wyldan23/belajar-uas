// Prediksi 2: Hiasan kelereng, kartu diketik sendiri
#include <iostream>
using namespace std;

int main() {
    char warna[4] = {'H', 'D', 'C', 'S'};
    int jumlah[4] = {0, 0, 0, 0};
    int n;

    cout << "Jumlah kartu: ";
    cin >> n;
    cout << "Simbol kartu (H/D/C/S): ";
    for (int i = 0; i < n; i++) {
        char k;
        cin >> k;
        for (int w = 0; w < 4; w++) {
            if (k == warna[w]) jumlah[w]++;
        }
    }

    // Urutkan dari terbanyak; simbol ikut ditukar bersama jumlahnya
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3 - i; j++) {
            if (jumlah[j] < jumlah[j + 1]) {
                int t = jumlah[j];
                jumlah[j] = jumlah[j + 1];
                jumlah[j + 1] = t;
                char c = warna[j];
                warna[j] = warna[j + 1];
                warna[j + 1] = c;
            }
        }
    }

    if (jumlah[2] == 0) {
        cout << "Warna kurang dari 3, panjang = 0" << endl;
        return 0;
    }

    // Susun satu per satu sampai warna yang mendapat giliran habis
    int sisa[3] = {jumlah[0], jumlah[1], jumlah[2]};
    int panjang = 0;
    cout << "Hiasan: ";
    while (sisa[panjang % 3] > 0) {         // giliran 0,1,2,0,1,2,...
        cout << warna[panjang % 3] << " ";
        sisa[panjang % 3]--;
        panjang++;
    }
    cout << endl << "Panjang = " << panjang << endl;
    return 0;
}
