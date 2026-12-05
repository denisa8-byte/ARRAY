#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    float tugas, uts, uas;
    float murniTugas, murniUTS, murniUAS;
    float nilaiAkhir;
    char grade;

    // Input data mahasiswa
    cout << "Masukkan Nama Mahasiswa : ";
    getline(cin, nama);

    cout << "Masukkan Nilai Tugas   : ";
    cin >> tugas;

    cout << "Masukkan Nilai UTS     : ";
    cin >> uts;

    cout << "Masukkan Nilai UAS     : ";
    cin >> uas;

    // Menghitung nilai murni
    murniTugas = tugas * 0.30;
    murniUTS = uts * 0.30;
    murniUAS = uas * 0.40;

    // Menghitung nilai akhir
    nilaiAkhir = murniTugas + murniUTS + murniUAS;

    // Menentukan grade
    if (nilaiAkhir >= 80) {
        grade = 'A';
    } else if (nilaiAkhir >= 70) {
        grade = 'B';
    } else if (nilaiAkhir >= 59) {
        grade = 'C';
    } else if (nilaiAkhir >= 50) {
        grade = 'D';
    } else {
        grade = 'E';
    }

    // Menampilkan hasil
    cout << "\n===== HASIL NILAI MAHASISWA =====" << endl;
    cout << "Nama Mahasiswa  : " << nama << endl;
    cout << "Nilai Murni Tugas: " << murniTugas << endl;
    cout << "Nilai Murni UTS  : " << murniUTS << endl;
    cout << "Nilai Murni UAS  : " << murniUAS << endl;
    cout << "Nilai Akhir      : " << nilaiAkhir << endl;
    cout << "Grade            : " << grade << endl;

    return 0;
}

