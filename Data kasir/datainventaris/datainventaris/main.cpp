#include <iostream>
using namespace std;

struct Barang {
    string idBarang;
    string namaBarang;
    int jumlahBarang;
};

int main() {
    Barang data[50];
    int pilihan;
    int jumlahData = 0;

    do {
        cout << "\n=== MENU INVENTARIS BARANG ===\n";
        cout << "1. Input Data Barang\n";
        cout << "2. View Data Barang\n";
        cout << "3. Exit\n";
        cout << "Pilih menu (1-3): ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            if (jumlahData < 50) {
                cout << "\nInput Data Barang ke-" << jumlahData + 1 << endl;
                cout << "ID Barang     : ";
                cin >> data[jumlahData].idBarang;
                cout << "Nama Barang   : ";
                cin >> data[jumlahData].namaBarang;
                cout << "Jumlah Barang : ";
                cin >> data[jumlahData].jumlahBarang;
                jumlahData++;
            }
            else {
                cout << "Data sudah penuh!\n";
            }
            break;

        case 2:
            cout << "\n=== DAFTAR DATA BARANG ===\n";
            for (int i = 0; i < jumlahData; i++) {
                cout << "Data ke-" << i + 1 << endl;
                cout << "ID Barang     : " << data[i].idBarang << endl;
                cout << "Nama Barang   : " << data[i].namaBarang << endl;
                cout << "Jumlah Barang : " << data[i].jumlahBarang << endl;
                cout << "--------------------------\n";
            }
            break;

        case 3:
            cout << "Keluar dari program...\n";
            break;

        default:
            cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 3);

    return 0;
}
