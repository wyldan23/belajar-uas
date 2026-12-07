// Prediksi 1: Pembagian sepatu (bubble sort manual)
#include <iostream>
using namespace std;

// Mengurutkan array dari kecil ke besar
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {          // tukar jika terbalik
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, anak[100], sepatu[100];

    cout << "Jumlah anak dan sepatu (maks 100): ";
    cin >> n;
    cout << "Ukuran kaki: ";
    for (int i = 0; i < n; i++) cin >> anak[i];
    cout << "Ukuran sepatu: ";
    for (int i = 0; i < n; i++) cin >> sepatu[i];

    bubbleSort(anak, n);
    bubbleSort(sepatu, n);

    int i = 0, j = 0, total = 0;
    while (i < n && j < n) {
        if (anak[i] < sepatu[j]) {          // sepatu kebesaran
            i++;
        } else if (anak[i] > sepatu[j] + 1) { // sepatu kekecilan
            j++;
        } else {                            // cocok
            cout << "Kaki " << anak[i] << " dapat sepatu " << sepatu[j] << endl;
            total++;
            i++;
            j++;
        }
    }
    cout << "Maksimal anak: " << total << endl;
    return 0;
}
