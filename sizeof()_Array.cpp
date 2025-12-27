#include <iostream>
using namespace std;

int main() {
    // Contoh array satu dimensi
    int angka[] = { 10, 20, 30, 40, 50, 60, 70 };
    double desimal[] = { 1.5, 2.7, 3.9, 4.2 };
    char huruf[] = { 'A', 'B', 'C', 'D', 'E' };

    // Contoh array dua dimensi
    int matriks[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    cout << "=== PENGGUNAAN sizeof() PADA ARRAY ===" << endl;

    // Array satu dimensi - int
    cout << "\n--- Array Integer ---" << endl;
    cout << "Ukuran total array angka: " << sizeof(angka) << " bytes" << endl;
    cout << "Ukuran satu elemen: " << sizeof(angka[0]) << " bytes" << endl;
    cout << "Jumlah elemen array: " << sizeof(angka) / sizeof(angka[0]) << endl;
    cout << "Isi array: ";
    for (int i = 0; i < sizeof(angka) / sizeof(angka[0]); i++) {
        cout << angka[i] << " ";
    }
    cout << endl;

    // Array satu dimensi - double
    cout << "\n--- Array Double ---" << endl;
    cout << "Ukuran total array desimal: " << sizeof(desimal) << " bytes" << endl;
    cout << "Ukuran satu elemen: " << sizeof(desimal[0]) << " bytes" << endl;
    cout << "Jumlah elemen array: " << sizeof(desimal) / sizeof(desimal[0]) << endl;
    cout << "Isi array: ";
    for (int i = 0; i < sizeof(desimal) / sizeof(desimal[0]); i++) {
        cout << desimal[i] << " ";
    }
    cout << endl;

    // Array satu dimensi - char
    cout << "\n--- Array Char ---" << endl;
    cout << "Ukuran total array huruf: " << sizeof(huruf) << " bytes" << endl;
    cout << "Ukuran satu elemen: " << sizeof(huruf[0]) << " bytes" << endl;
    cout << "Jumlah elemen array: " << sizeof(huruf) / sizeof(huruf[0]) << endl;
    cout << "Isi array: ";
    for (int i = 0; i < sizeof(huruf) / sizeof(huruf[0]); i++) {
        cout << huruf[i] << " ";
    }
    cout << endl;

    // Array dua dimensi
    cout << "\n--- Array Dua Dimensi (Matriks) ---" << endl;
    cout << "Ukuran total array matriks: " << sizeof(matriks) << " bytes" << endl;
    cout << "Ukuran satu baris: " << sizeof(matriks[0]) << " bytes" << endl;
    cout << "Ukuran satu elemen: " << sizeof(matriks[0][0]) << " bytes" << endl;
    cout << "Jumlah baris: " << sizeof(matriks) / sizeof(matriks[0]) << endl;
    cout << "Jumlah kolom: " << sizeof(matriks[0]) / sizeof(matriks[0][0]) << endl;
    cout << "Total elemen: " << sizeof(matriks) / sizeof(matriks[0][0]) << endl;

    cout << "\nIsi matriks:" << endl;
    int baris = sizeof(matriks) / sizeof(matriks[0]);
    int kolom = sizeof(matriks[0]) / sizeof(matriks[0][0]);
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << matriks[i][j] << "\t";
        }
        cout << endl;
    }
   
    return 0;
}