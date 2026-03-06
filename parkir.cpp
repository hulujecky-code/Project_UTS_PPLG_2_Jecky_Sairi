#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Struktur data kendaraan
struct Kendaraan {
    string plat;
    int lamaParkir;
    double biaya;
    double diskon;
    double totalBayar;
};

// Fungsi menghitung biaya parkir
double hitungBiaya(int lama) {
    if (lama <= 2) return 3000; // 2 jam pertama
    return 3000 + (lama - 2) * 2000; // jam berikutnya
}

// Fungsi menghitung diskon
double hitungDiskon(int lama, double biaya) {
    if (lama > 5) return biaya * 0.10; // diskon 10%
    return 0;
}

// Fungsi menampilkan laporan parkir
void tampilkanLaporan(Kendaraan kendaraan[], int jumlah) {
    cout << "\n===== LAPORAN PARKIR =====\n";
    cout << left << setw(15) << "No Plat" 
         << setw(12) << "Lama(Jam)" 
         << setw(12) << "Biaya(Rp)" 
         << setw(12) << "Diskon(Rp)" 
         << setw(12) << "Total(Rp)" << endl;
    
    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(15) << kendaraan[i].plat
             << setw(12) << kendaraan[i].lamaParkir
             << setw(12) << kendaraan[i].biaya
             << setw(12) << kendaraan[i].diskon
             << setw(12) << kendaraan[i].totalBayar << endl;
    }
}

// Fungsi menghitung total pendapatan
double hitungTotalPendapatan(Kendaraan kendaraan[], int jumlah) {
    double total = 0;
    for (int i = 0; i < jumlah; i++) total += kendaraan[i].totalBayar;
    return total;
}

int main() {
    int jumlahKendaraan;
    cout << "Masukkan jumlah kendaraan: ";
    cin >> jumlahKendaraan;
    
    Kendaraan kendaraan[jumlahKendaraan];
    
    for (int i = 0; i < jumlahKendaraan; i++) {
        cout << "\nData kendaraan ke-" << i + 1 << endl;
        cout << "Nomor plat: ";
        cin >> kendaraan[i].plat;
        cout << "Lama parkir (jam): ";
        cin >> kendaraan[i].lamaParkir;
        
        kendaraan[i].biaya = hitungBiaya(kendaraan[i].lamaParkir);
        kendaraan[i].diskon = hitungDiskon(kendaraan[i].lamaParkir, kendaraan[i].biaya);
        kendaraan[i].totalBayar = kendaraan[i].biaya - kendaraan[i].diskon;
    }
    
    tampilkanLaporan(kendaraan, jumlahKendaraan);
    
    double totalPendapatan = hitungTotalPendapatan(kendaraan, jumlahKendaraan);
    cout << "\nTotal Pendapatan Parkir Hari Ini: Rp " << totalPendapatan << endl;
    
    return 0;
}