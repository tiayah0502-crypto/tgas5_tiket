#include <iostream>
#include <string>
using namespace std;

int main() {
    int pilihan, jumlah, harga;
    int total, diskon, bayar;
    int uang;
    char ulang;

    string nama[100];
    int umur[100];

    do {
        cout << "================================" << endl;
        cout << "         KASIR TIKET BUS        " << endl;
        cout << "================================" << endl;

        cout << "1. Malang - Surabaya Rp35000" << endl;
        cout << "2. Malang - Pasuruan Rp20000" << endl;
        cout << "3. Malang - Jombang Rp25000" << endl;

        cout << "Masukkan pilihan tujuan : ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "Tujuan : Malang - Surabaya" << endl;
            harga = 35000;
        }
        else if (pilihan == 2) {
            cout << "Tujuan : Malang - Pasuruan" << endl;
            harga = 20000;
        }
        else if (pilihan == 3) {
            cout << "Tujuan : Malang - Jombang" << endl;
            harga = 25000;
        }
        else {
            cout << "Pilihan tidak tersedia!" << endl;
            continue;
        }

        cout << "Harga tiket : Rp" << harga << endl;

        cout << "Jumlah penumpang : ";
        cin >> jumlah;

        if (jumlah <= 0 || jumlah > 100) {
            cout << "Jumlah penumpang tidak valid!" << endl;
            continue;
        }

        // Input data penumpang
        for (int i = 0; i < jumlah; i++) {
            cout << endl;
            cout << "Penumpang ke-" << i + 1 << endl;

            cout << "Nama penumpang : ";
            cin.ignore();
            getline(cin, nama[i]);

            cout << "Umur penumpang : ";
            cin >> umur[i];
        }

        // Menghitung total
        total = harga * jumlah;

        cout << endl;
        cout << "================================" << endl;
        cout << "         DATA PENUMPANG         " << endl;
        cout << "================================" << endl;

        for (int i = 0; i < jumlah; i++) {
            cout << "Penumpang ke-" << i + 1 << endl;
            cout << "Nama : " << nama[i] << endl;
            cout << "Umur : " << umur[i] << " tahun" << endl;
        }

        cout << endl;
        cout << "================================" << endl;
        cout << "        TOTAL PEMBAYARAN        " << endl;
        cout << "================================" << endl;

        cout << "Tujuan : ";
        if (pilihan == 1)
            cout << "Malang - Surabaya" << endl;
        else if (pilihan == 2)
            cout << "Malang - Pasuruan" << endl;
        else
            cout << "Malang - Jombang" << endl;

        cout << "Harga tiket : Rp" << harga << endl;
        cout << "Jumlah penumpang : " << jumlah << endl;
        cout << "Subtotal : Rp" << total << endl;

        // Menghitung diskon
        if (total > 100000) {
            diskon = total * 1 / 100;
        }
        else {
            diskon = 0;
        }

        bayar = total - diskon;

        cout << "Diskon : Rp" << diskon << endl;
        cout << "Total bayar : Rp" << bayar << endl;

        // Proses pembayaran
        do {
            cout << endl;
            cout << "Masukkan uang pembayaran : Rp";
            cin >> uang;

            if (uang < bayar) {
                cout << "Maaf, uang Anda kurang!" << endl;
                cout << "Kekurangan : Rp"
                     << bayar - uang << endl;
            }
            else if (uang == bayar) {
                cout << "Pembayaran berhasil!" << endl;
                cout << "Uang Anda pas." << endl;
            }
            else {
                cout << "Pembayaran berhasil!" << endl;
                cout << "Uang kembalian : Rp"
                     << uang - bayar << endl;
            }

        } while (uang < bayar);

        cout << endl;
        cout << "================================" << endl;
        cout << "       TERIMA KASIH             " << endl;
        cout << "================================" << endl;

        cout << "Ingin memesan lagi? (y/t) : ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    cout << endl;
    cout << "Terima kasih telah menggunakan" << endl;
    cout << "layanan tiket bus kami!" << endl;

    return 0;
}
