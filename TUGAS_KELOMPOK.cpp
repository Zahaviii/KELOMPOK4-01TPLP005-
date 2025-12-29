// pendaftaran
#include <iostream>
using namespace std;

int main(){
    bool meja [10] = {false};
    int i;
    int pilih_meja = -1;
    int DP = 0;
    int booking, Metode_layanan, metode_pembayaran;
    string nama, waktu_booking, layanan, syarat_promo, syarat, paket, metode;
    int tagihan = 30000;
    int uang_bayaran = 0;
    int kembalian = 0;

    cout << "==================================" << endl;
    cout << "       Pendaftaran Biliard        " << endl;
    cout << "==================================" << endl;
    cout << "Silahkan masukan nama: ";
    cin >> nama;
    cout << "silahkan pilih metode booking\n";
    cout << "1. Online\n";
    cout << "2. Offline\n";
    cout << "Pilihan anda: ";
    cin >> booking;
    cout << endl;
    
    if (booking == 1){
        paket = "Online"; 
        cout << "Silahkan masukan waktu booking: ";
        cin >> waktu_booking;
    }
    else {
        paket = "Offline";
        waktu_booking = "sekarang";
    }

    cout << endl;
    cout << "Silahkan memilih layanan. (Promo/open)" << endl;
    cout << "1. Promo" << endl;
    cout << "2. Open" << endl;
    cout << "Pilihan anda: ";
    cin >> Metode_layanan;
    cout << endl;

    if (Metode_layanan == 1){
        layanan = "Promo";
        cout << "Silahkan Follow IG dan beri reting jika ingin menggunakan layanan Promo. (sudah/belum)" << endl;
        cout << "status: ";
        cin >> syarat_promo;

        if (syarat_promo == "sudah" || syarat_promo == "Sudah"){
            cout << "syarat promo terpenuhi" << endl;
            cout << endl;
        }
        else {
            cout << "syarat promo belum terpenuhi" << endl;
            cout << "pendaftaran di batalkan" << endl;
            return 0;
        }
    }
    else {
        layanan = "open";
        cout << "anda memilih layanan: " << layanan << endl;
    }
    cout << "Silahkan melakukan DP : RP ";
    cin >> DP;
    cout << endl;

    for (i=0; i < 10; i++){
        if (meja[i] == false){
            meja[i] = true;
            pilih_meja = i;
            break;
        }
    }
    if (pilih_meja == -1){
        cout << "Semua meja terisi penuh! Waiting List" << endl;
        return 0;
    }
    else {
        cout << "==================================" << endl;
        cout << "        Booking berhasil!         " << endl;
        cout << "==================================" << endl;
        cout << "Nama   : " << nama << endl;
        cout << "Waktu  : " << waktu_booking << endl;
        cout << "meja   : " << pilih_meja + 1 << endl;
        cout << endl;
        cout << "Dengan DP sebesar : RP " << DP << endl;
        cout << endl;
    }

    // pembayaran
    cout << "==================================" << endl;
    cout << "Silahkan memilih metode pembayaran" << endl;
    cout << "==================================" << endl;
    cout << "1. Cash" << endl;
    cout << "2. Transfer" << endl;
    cout << "3. Qris" << endl;
    cout << "memilih metode: ";
    cin >> metode_pembayaran;

    if (metode_pembayaran == 1){
        metode = "Cash";
        cout << "tagihan anda: RP " << tagihan << endl;
        cout << "silahkan bayar Tagihan anda: RP ";
        cin >> uang_bayaran;
        if (uang_bayaran >= tagihan){
            kembalian = uang_bayaran - tagihan;
            cout << "kembalian anda: RP " << kembalian << endl;
            cout << endl;
        }
        else {
            cout << "uang anda kurang. Pembayaran di batalkan" << endl;
            return 0;
        }
    }
    else{
        metode = "Transfer/qris";
        cout << "Menunggu konfirmasi tranfer/Qris.." << endl;
        cout << ".\n";
        cout << ".\n";
        cout << ".\n";
        cout << ".\n";
        cout << "pembayaran Sukses" << endl;
        cout << endl;
        cout << endl;
    }
    cout << "==================================" << endl;
    cout << "       Pembayaran Sukses          " << endl;
    cout << "==================================" << endl;
    cout << nama << endl;
    cout << "----------------------------------" << endl;
    cout << "paket: " << paket <<" jam :"<< waktu_booking << endl;
    cout << "metode pembayaran: " << metode << endl;
    cout << endl;
    cout << endl;
    cout << "tagihan: " << tagihan << endl;
    cout << "Cash: " << uang_bayaran << endl;
    cout << "=================================" << endl;
    cout << "  terimakasih sudah berkunjung   " << endl;
}