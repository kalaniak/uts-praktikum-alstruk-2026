#include <iostream>
#include <string>
#include <iomanip> // Library untuk merapikan format tabel (setw)

using namespace std;

// Pertanyaan A: Deklarasi Struct Mahasiswa [cite: 12, 14]
struct Mahasiswa {
    string nim;
    string nama;
    int semester;
    float ipk;
};

int main() {
    // Kapasitas maksimal array of struct adalah 5 data [cite: 15]
    const int MAX_KAPASITAS = 5;
    Mahasiswa daftarMhs[MAX_KAPASITAS];
    int jumlahMhs;

    // Input jumlah mahasiswa dengan validasi (1-5) [cite: 16]
    do {
        cout << "Masukkan jumlah mahasiswa (1-" << MAX_KAPASITAS << "): ";
        cin >> jumlahMhs;
        if (jumlahMhs < 1 || jumlahMhs > MAX_KAPASITAS) {
            cout << "Jumlah tidak valid! Harus antara 1 sampai 5.\n";
        }
    } while (jumlahMhs < 1 || jumlahMhs > MAX_KAPASITAS);

    cin.ignore(); // Membersihkan buffer input sebelum mengambil string

    // Proses input data tiap mahasiswa [cite: 16]
    for (int i = 0; i < jumlahMhs; i++) {
        cout << "\n--- Input Data Mahasiswa ke-" << (i + 1) << " ---\n";
        cout << "NIM      : ";
        getline(cin, daftarMhs[i].nim);
        cout << "Nama     : ";
        getline(cin, daftarMhs[i].nama);
        cout << "Semester : ";
        cin >> daftarMhs[i].semester;
        cout << "IPK      : ";
        cin >> daftarMhs[i].ipk;
        cin.ignore(); // Membersihkan buffer string untuk iterasi berikutnya
    }

    // Tampilkan seluruh data dalam format tabel [cite: 17]
    cout << "\n=======================================================\n";
    cout << left << setw(4) << "No" 
         << setw(15) << "NIM" 
         << setw(20) << "Nama" 
         << setw(10) << "Semester" 
         << "IPK" << endl;
    cout << "-------------------------------------------------------\n";
    for (int i = 0; i < jumlahMhs; i++) {
        cout << left << setw(4) << (i + 1)
             << setw(15) << daftarMhs[i].nim
             << setw(20) << daftarMhs[i].nama
             << setw(10) << daftarMhs[i].semester
             << fixed << setprecision(2) << daftarMhs[i].ipk << endl;
    }
    cout << "=======================================================\n";


    // Pertanyaan B: Pencarian & Statistik 
    
    // 1. Cari Mahasiswa dengan IPK tertinggi [cite: 24]
    int indexTertinggi = 0;
    float totalIPK = daftarMhs[0].ipk; // Sekaligus inisialisasi untuk hitung rata-rata

    for (int i = 1; i < jumlahMhs; i++) {
        totalIPK += daftarMhs[i].ipk; // Akumulasi total IPK [cite: 25]
        if (daftarMhs[i].ipk > daftarMhs[indexTertinggi].ipk) {
            indexTertinggi = i;
        }
    }

    cout << "\n>>> Mahasiswa dengan IPK Tertinggi <<<\n";
    cout << "NIM      : " << daftarMhs[indexTertinggi].nim << endl;
    cout << "Nama     : " << daftarMhs[indexTertinggi].nama << endl;
    cout << "Semester : " << daftarMhs[indexTertinggi].semester << endl;
    cout << "IPK      : " << fixed << setprecision(2) << daftarMhs[indexTertinggi].ipk << endl;

    // 2. Hitung dan tampilkan rata-rata IPK [cite: 25]
    float rataRataIPK = totalIPK / jumlahMhs;
    cout << "\nRata-rata IPK seluruh mahasiswa: " << fixed << setprecision(2) << rataRataIPK << endl;

    // 3. Cari mahasiswa berdasarkan Semester [cite: 26]
    int cariSemester;
    bool ditemukan = false;
    cout << "\nMasukkan nomor semester yang ingin dicari: ";
    cin >> cariSemester;

    cout << "\nDaftar mahasiswa di semester " << cariSemester << ":\n";
    for (int i = 0; i < jumlahMhs; i++) {
        if (daftarMhs[i].semester == cariSemester) {
            cout << "- " << daftarMhs[i].nama << " (" << daftarMhs[i].nim << ")\n";
            ditemukan = true;
        }
    }

    // Jika tidak ada mahasiswa di semester tersebut [cite: 27]
    if (!ditemukan) {
        cout << "Tidak ada mahasiswa pada semester tersebut.\n";
    }

    return 0;
}
