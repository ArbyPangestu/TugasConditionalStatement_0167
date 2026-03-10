#include <iostream>
using namespace std;

float berat,tinggi;

void Input() {
    cout << "--- Selamat Datang Mahasiswa Kelas A 2025 ---" << endl;
    cout << "Masukkan berat badan (kg): ";
    cin >> berat;
    cout << "Masukkan tinggi badan (meter): ";
    cin >> tinggi;
}

float Hitung_bmi(float b, float t) {
    return b / (t * t);
}