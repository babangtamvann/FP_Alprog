#include <iostream>
#include <stdlib.h> 
using namespace std;

void error404();
void login();
void kembali();
void lanjut();
void penyelesaian(int& i);

int main() {
    int pilihlogin, pilih, menubayar, saldoawal = 150000000, jumlah = 0, pilihmetode, pilihmetode2, nominalbayar = 0,
        pilih2, nomorbayar = 0, nomorbayar2 = 0, pilih3;
    string reguser, regpass, regpin, loguser, logpass, logpin;

    //pembayaran 
    string pilihpemb[6] = { "BCA", "BRI", "OVO", "Gopay", "Dana", "ShopeePay" };

    system("color b");
    system("cls");

menulogin:
    cout << "-------------------------------" << endl;
    cout << "          Menu Login           " << endl;
    cout << "-------------------------------" << endl << endl;
    cout << "   1. Login" << endl;
    cout << "   2. Register" << endl << endl;
    cout << "-------------------------------" << endl << endl;
    cout << "Pilihan anda : ";
    cin >> pilihlogin;
    system("cls");

    if (pilihlogin == 1) {
        cout << "-------------------------------" << endl;
        cout << "             Login             " << endl;
        cout << "-------------------------------" << endl << endl;
        cout << "   Masukkan username : ";
        cin >> loguser;
        if (loguser == reguser) {
            cout << "   Masukkan password : ";
            cin >> logpass;
            if (logpass == regpass) {
                cout << "   Masukkan pin      : ";
                cin >> logpin;
                if (logpin == regpin) {
                    system("cls");
                    goto menupembayaran;
                }
                else {
                    cout << "\nPin salah!";
                    kembali();
                    goto menulogin;
                }
            }
            else {
                cout << "\nPassword salah!";
                kembali();
                goto menulogin;
            }
        }
        else {
            cout << "\nUsername tidak ditemukan atau belum terdaftar!";
            kembali();
            goto menulogin;
        }
    }
    else if (pilihlogin == 2) {
        cout << "-------------------------------" << endl;
        cout << "           Register            " << endl;
        cout << "-------------------------------" << endl << endl;
        cout << "   Masukkan username : ";
        cin >> reguser;
        cout << "   Masukkan password : ";
        cin >> regpass;
        cout << "   Masukkan pin      : ";
        cin >> regpin;
        cout << endl;
        cin.ignore();
        cout << "Tekan enter untuk kembali";
        cin.get();
        system("cls");
        goto menulogin;
    }
    else {
        error404();
        goto menulogin;
    }

menupembayaran:
    cout << "--------------------------------------" << endl;
    cout << "                 Menu                 " << endl;
    cout << "--------------------------------------" << endl << endl;
    cout << "   1. Cek Saldo" << endl;
    cout << "   2. Pembayaran" << endl << endl;
    cout << "--------------------------------------" << endl << endl;
    cout << "Pilihan anda : ";
    cin >> menubayar;
    system("cls");
    if (menubayar == 1) {
        cout << "----------------------------------------" << endl;
        cout << "                 Saldo                  " << endl;
        cout << "----------------------------------------" << endl << endl;
        cout << "   Saldo anda sebesar : " << saldoawal - jumlah << endl << endl;
        cout << "----------------------------------------" << endl;
        kembali();
        goto menupembayaran;
    }
    else if (menubayar == 2) {
    menubayaran:
        cout << "--------------------------------------" << endl;
        cout << "          Metode Pembayaran           " << endl;
        cout << "--------------------------------------" << endl << endl;
        cout << "Pilih Pembayaran : " << endl;
        for (int i = 0; i < 6; i++) {
            cout << "   " << i + 1 << ". " << pilihpemb[i] << endl;
        }
        cout << endl << "--------------------------------------" << endl << endl;
        cout << "Pilihan anda : ";
        cin >> pilihmetode;
        system("cls");

        for (int j = 0; j < 6; j++) {
            if (pilihpemb[j] == pilihpemb[pilihmetode - 1]) {
                cout << "--------------------------------------" << endl;
                cout << "              " << pilihpemb[pilihmetode - 1] << "           " << endl;
                cout << "--------------------------------------" << endl << endl;
                cout << "   Masukkan nomor " << pilihpemb[pilihmetode - 1] << " anda : ";
                cin >> nomorbayar;
                cout << "   Masukkan nominal pembayaran : ";
                cin >> nominalbayar;
                cout << endl;

                if (nominalbayar <= saldoawal) {
                    lanjut();
                    goto menubayaran2;
                }
                else {
                    system("cls");
                    cout << "--------------------------------------" << endl;
                    cout << "               Pembayaran             " << endl;
                    cout << "--------------------------------------" << endl << endl;
                    cout << "Saldo anda tidak cukup!" << endl;
                    kembali();
                    goto menubayaran;
                }
            }
        }

        goto menubayaran2;
    menubayaran2:
        cout << "--------------------------------------" << endl;
        cout << "          Metode Pembayaran           " << endl;
        cout << "--------------------------------------" << endl << endl;
        cout << "Tujuan pengiriman : " << endl;
        for (int i = 0; i < 6; i++) {
            cout << "   " << i + 1 << ". " << pilihpemb[i] << endl;
        }
        cout << endl << "--------------------------------------" << endl << endl;
        cout << "Pilihan anda : ";
        cin >> pilihmetode2;
        system("cls");

        for (int j = 0; j < 6; j++) {
            if (pilihpemb[j] == pilihpemb[pilihmetode2 - 1]) {
                cout << "--------------------------------------" << endl;
                cout << "              " << pilihpemb[pilihmetode2 - 1] << "           " << endl;
                cout << "--------------------------------------" << endl << endl;
                cout << "   Masukkan nomor " << pilihpemb[pilihmetode2 - 1] << " tujuan : ";
                cin >> nomorbayar2;
                cout << endl;

                lanjut();
                goto rincianpembayaran;
            }
        }

    rincianpembayaran:
        for (int j = 0; j < 6; j++) {
            int pil = pilihmetode - 1, pil2 = pilihmetode2 - 1, ppn = nominalbayar / 500;
            jumlah = (nominalbayar)+(ppn);
            if (pilihpemb[j] == pilihpemb[pil] || pilihpemb[j] == pilihpemb[pil2]) {
            pemb:
                cout << "-----------------------------------------" << endl;
                cout << "                Pembayaran               " << endl;
                cout << "-----------------------------------------" << endl << endl;
                cout << "   Pilihan pembayaran anda : " << pilihpemb[pil] << endl;
                if (pilihpemb[pil] == pilihpemb[0] || pilihpemb[pil] == pilihpemb[1] || pilihpemb[pil] == pilihpemb[2]) {
                    cout << "   Nomor " << pilihpemb[pil] << " anda          : " << nomorbayar << endl;
                }
                else if (pilihpemb[pil] == pilihpemb[3]) {
                    cout << "   Nomor " << pilihpemb[pil] << " anda        : " << nomorbayar << endl;
                }
                else if (pilihpemb[pil] == pilihpemb[4]) {
                    cout << "   Nomor " << pilihpemb[pil] << " anda         : " << nomorbayar << endl;
                }
                else {
                    cout << "   Nomor " << pilihpemb[pil] << " anda    : " << nomorbayar << endl;
                }
                cout << "   Tujuan pembayaran anda  : " << pilihpemb[pil2] << endl;
                if (pilihpemb[pil2] == pilihpemb[0] || pilihpemb[pil2] == pilihpemb[1] || pilihpemb[pil2] == pilihpemb[2]) {
                    cout << "   Nomor " << pilihpemb[pil2] << " tujuan        : " << nomorbayar2 << endl;
                }
                else if (pilihpemb[pil2] == pilihpemb[3]) {
                    cout << "   Nomor " << pilihpemb[pil2] << " tujuan      : " << nomorbayar2 << endl;
                }
                else if (pilihpemb[pil2] == pilihpemb[4]) {
                    cout << "   Nomor " << pilihpemb[pil2] << " tujuan       : " << nomorbayar2 << endl;
                }
                else {
                    cout << "   Nomor " << pilihpemb[pil2] << " tujuan  : " << nomorbayar2 << endl;
                }
                cout << "   Nominal pembayaran      : Rp " << nominalbayar << endl;
                cout << "   PPN (0,2%)              : Rp " << ppn << endl << endl;
                cout << "   Jumlah pembayaran       : Rp " << jumlah << endl << endl;
                cout << "-----------------------------------------" << endl;
                cout << "   1. Lanjut" << endl;
                cout << "   2. Kembali ke metode pembayaran" << endl;
                cout << "-----------------------------------------" << endl;
                cout << "Pilihan anda : ";
                cin >> pilih2;
                system("cls");

                if (pilih2 == 1) {
                    penyelesaian(pilih3);

                    if (pilih3 == 1) {
                        system("cls");
                        goto menupembayaran;
                    }
                    else if (pilih3 == 2) {
                        system("cls");
                        system("exit");
                    }
                    else {
                        error404();
                        penyelesaian(pilih3);
                    }
                }
                else if (pilih2 == 2) {
                    system("cls");
                    goto menubayaran;
                }
                else {
                    error404();
                    goto pemb;
                }
            }
        }
    }
 else {
 error404();
 goto menupembayaran;
    }
}

void error404() {
    cout << "------------------------------" << endl;
    cout << "              404             " << endl;
    cout << "------------------------------" << endl << endl;
    cin.ignore();
    cout << "Tekan enter untuk kembali";
    cin.get();
    system("cls");
}

void kembali() {
    cin.ignore();
    cout << "\nTekan enter untuk kembali";
    cin.get();
    system("cls");
}

void lanjut() {
    cin.ignore();
    cout << "\nTekan Enter untuk melanjutkan";
    cin.get();
    system("cls");
}

void penyelesaian(int& i) {
    cout << "---------------------------------------------------" << endl;
    cout << "                    Penyelesaian                   " << endl;
    cout << "---------------------------------------------------" << endl << endl;
    cout << "   Pembayaran sedang di proses" << endl;
    cout << "   Hubungi C.S jika belum dikirim dalam 1x24 jam" << endl << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "   C.S : 08123456789" << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "   1. Transaksi lagi" << endl;
    cout << "   2. Keluar" << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "Pilihan anda : ";
}