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

string Status_bmi(float bmi) {
    if (bmi < 18.5)
        return "Berat Badan Kurang";
    else if (bmi < 25)
        return "Berat Badan Normal";
    else if (bmi < 30)
        return "Berat Badan Kelebihan";
    else
        return "Obesitas";
}

int main() 
{ 
    float hasilBMI;

    Input();

    cout << endl;
    cout << "--- Hasil ---" << endl;

    hasilBMI = Hitung_bmi(berat, tinggi);

    cout << "BMI Anda : " << hasilBMI << endl;
    cout << "Status   : " << Status_bmi(hasilBMI) << endl;

}

