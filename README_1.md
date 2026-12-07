# Latihan C++: Sepatu Bantuan dan Hiasan Kelereng

Latihan Pemrograman Dasar C++ dari kisi-kisi UAS.

| File | Isi | Konsep |
| --- | --- | --- |
| `sepatu.cpp` | Jumlah anak maksimal yang mendapat sepatu | sorting, greedy, two pointers |
| `kelereng.cpp` | Panjang hiasan kelereng maksimal | frekuensi, sorting, min |
| `posko_sepatu.cpp` | Program menu pembagian sepatu | fungsi, array, referensi, do-while |

## Cara menjalankan

Butuh compiler dengan dukungan C++11 atau lebih baru.

```bash
g++ -std=c++11 sepatu.cpp -o sepatu
./sepatu
```

Ganti `sepatu` dengan `kelereng` atau `posko_sepatu` untuk program lain.
Di Windows, jalankan dengan `.\sepatu.exe`.

## 1. Sepatu (`sepatu.cpp`)

Sepatu ukuran X hanya untuk kaki X atau X + 1.

1. Urutkan ukuran kaki dan ukuran sepatu.
2. Bandingkan dari yang terkecil.
3. Kaki lebih kecil dari sepatu: lewati anak.
4. Kaki lebih besar dari sepatu + 1: lewati sepatu.
5. Selain itu cocok: hitung dan majukan keduanya.

Input:

```
5 5
10 11 12 10 13
9 11 12 11 13
```

Output: `4`

Kompleksitas waktu: O(n log n + m log m) karena sorting.
Batas data: 100 anak dan 100 sepatu.

## 2. Kelereng (`kelereng.cpp`)

Tiga kelereng pertama berbeda warna, lalu pola berulang setiap 3.

1. Hitung jumlah tiap simbol: H (hati), D (wajik), C (keriting), S (sekop).
2. Ambil 3 jumlah terbesar: a >= b >= c.
3. Panjang maksimal = min(3a, 3b + 1, 3c + 2). Jika c = 0, hasilnya 0.

Input:

```
10
H H C C C D D S S S
```

Output: `8`

## 3. Posko Sepatu (`posko_sepatu.cpp`)

| Menu | Fungsi |
| --- | --- |
| 1 | Tambah ukuran kaki anak |
| 2 | Tambah ukuran sepatu |
| 3 | Lihat data |
| 4 | Bagikan sepatu |
| 0 | Keluar |

Input ukuran harus berupa angka.
