#include <iostream>
using namespace std;

int main() {
    int angka;

    cout << "Program klasifikasi bilangan ganjil/genap\n";
    

    while (true) {
        cout << "Data: ";
        if (!(cin >> angka)) { 
            cout << "Non-bilangan terdeteksi, program berhenti.\n";
            break;
        }

        if (angka == 0) {
            cout << "Program berhenti.\n";
            break;
        }

        if (angka > 0) {
            if (angka % 2 == 0)
                cout << angka << " adalah bilangan genap.\n";
            else
                cout << angka << " adalah bilangan ganjil.\n";
        } else {
            cout << "Masukkan hanya bilangan bulat positif atau 0 untuk berhenti.\n";
        }
    }

    return 0;
}

