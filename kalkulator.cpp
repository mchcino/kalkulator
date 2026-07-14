#include <iostream>
using namespace std;

int main() {
    double angka1, angka2, hasil;
    char operasi;

    cout << "=== KALKULATOR SEDERHANA ===" << endl;
    cout << "Masukkan angka pertama: ";
    cin >> angka1;

    cout << "Masukkan operator (+, -, *, /): ";
    cin >> operasi;

    cout << "Masukkan angka kedua: ";
    cin >> angka2;

    switch (operasi) {
        case '+':
            hasil = angka1 + angka2;
            cout << "Hasil: " << angka1 << " + " << angka2 << " = " << hasil << endl;
            break;
        case '-':
            hasil = angka1 - angka2;
            cout << "Hasil: " << angka1 << " - " << angka2 << " = " << hasil << endl;
            break;
        case '*':
            hasil = angka1 * angka2;
            cout << "Hasil: " << angka1 << " * " << angka2 << " = " << hasil << endl;
            break;
        case '/':
            if (angka2 != 0) {
                hasil = angka1 / angka2;
                cout << "Hasil: " << angka1 << " / " << angka2 << " = " << hasil << endl;
            } else {
                cout << "Error: Tidak bisa membagi dengan nol!" << endl;
            }
            break;
        default:
            cout << "Operator tidak valid!" << endl;
    }

    return 0;
}