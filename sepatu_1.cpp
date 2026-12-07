// Soal 1: Sepatu untuk anak korban bencana
// Sepatu ukuran X cocok untuk kaki X atau X + 1.
// Input : jumlah anak, jumlah sepatu, ukuran kaki, ukuran sepatu
// Output: jumlah anak maksimal yang mendapat sepatu

// iostream untuk cin dan cout
#include <iostream>
// algorithm untuk fungsi sort
#include <algorithm>
using namespace std;

int main() {
    // n = jumlah anak, m = jumlah sepatu
    int n, m;
    cin >> n >> m;
    // Array penyimpan ukuran, maksimal 100 data
    int anak[100], sepatu[100];
    // Baca semua ukuran kaki dan ukuran sepatu
    for (int i = 0; i < n; i++) cin >> anak[i];
    for (int j = 0; j < m; j++) cin >> sepatu[j];

    // Urutkan dari kecil ke besar agar bisa dicocokkan berurutan
    sort(anak, anak + n);
    sort(sepatu, sepatu + m);

    // i menunjuk anak, j menunjuk sepatu, total = pasangan cocok
    int i = 0, j = 0, total = 0;
    // Berhenti saat anak atau sepatu sudah habis
    while (i < n && j < m) {
        // Sepatu kebesaran: anak ini dilewati,
        // karena sepatu berikutnya sama besar atau lebih besar
        if (anak[i] < sepatu[j]) {
            i++;
        // Sepatu kekecilan: sepatu ini dilewati,
        // karena anak berikutnya kakinya sama besar atau lebih besar
        } else if (anak[i] > sepatu[j] + 1) {
            j++;
        // Cocok: hitung, lalu pindah ke anak dan sepatu berikutnya
        } else {
            total++;
            i++;
            j++;
        }
    }
    // Tampilkan hasil
    cout << total << endl;
    return 0;
}
