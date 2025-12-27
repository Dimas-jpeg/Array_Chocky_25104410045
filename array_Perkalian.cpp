#include <iostream>
using namespace std;

int main() {
    int matriks1[3][3], matriks2[3][3], hasil[3][3];

    // Inisialisasi hasil dengan 0
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            hasil[i][j] = 0;
        }
    }

    // Input matriks pertama
    cout << "=== PERKALIAN MATRIKS 3x3 ===" << endl;
    cout << "\nMasukkan elemen matriks pertama:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Matriks1[" << i << "][" << j << "]: ";
            cin >> matriks1[i][j];
        }
    }

    // Input matriks kedua
    cout << "\nMasukkan elemen matriks kedua:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Matriks2[" << i << "][" << j << "]: ";
            cin >> matriks2[i][j];
        }
    }

    // Proses perkalian matriks
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                hasil[i][j] += matriks1[i][k] * matriks2[k][j];
            }
        }
    }

    // Tampilkan matriks pertama
    cout << "\nMatriks 1 :" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matriks1[i][j] << "\t";
        }
        cout << endl;
    }

    // Tampilkan matriks kedua
    cout << "\nMatriks 2 :" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matriks2[i][j] << "\t";
        }
        cout << endl;
    }

    // Tampilkan hasil perkalian
    cout << "\nHasil Perkalian:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << hasil[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}