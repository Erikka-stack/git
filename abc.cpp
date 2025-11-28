#include <iostream>
#include <iomanip>
using namespace std; 

	int pilih;
	string pengulangan;
	string NamaDriver [7] = {"Rizky Salim", "Nisa Putri", "Fajar Pratama", "Dhea Maharani", "Aldi Nugroho", "Sinta Ramadhani", "Yoga Handoko"};
	string PlatNomor [8] = {"AB 5678 ZQ", "AB 9012 ZX", "AB 1124 AA", "AB 6712 BK", "AB 7890 OP", "AB 2345 QR", "AB 1095 HG"};
	string namaCustomer[50];
	string idPesanan[50];
	float rating [7] = {0,0,0,0,0,0,0};
	int jumlahRating[7] = {0,0,0,0,0,0,0};
	int jumlahPesanan = 0;
	int nomorUrut [50];
	float jarak[50];
	float tarif[50];
	float tarifPajak[50];
	
	
	
	/////////////////////PILIHAN1///////////////////////
void listDriver(){
	cout << "\n==================================================" << endl;
	cout << "|            LIST DRIVER NGABRIDE                |" << endl;
	cout << "==================================================" << endl;
   	cout << "|" << left << setw(5) << "No" << setw(20) << "Nama Driver"<< setw (15) << "Plat Nomor" << setw(10) << "Rating  |" << endl;
	cout << "--------------------------------------------------" << endl;
	for (int i = 0; i < 7; i++){
		cout << "|" << left << setw(5) << i + 1 << setw(20) << NamaDriver[i] << setw(17) << PlatNomor[i] << setw(5) << rating[i] << " |" << endl;
	}
	cout << "==================================================" << endl;
}

	//////////////////////PILIHA2/////////////////////
void buatPesanan(){
	
	string lokasiJemput[50];
	string lokasiTujuan[50];
	cout << "\n==================================================" << endl;
	cout << "|                  BUAT PESANAN                  |" << endl;
	cout << "==================================================" << endl;
	cout << "Masukan ID Pesanan      : " ; cin >> idPesanan[jumlahPesanan]; cin.ignore();
	cout << "Nama Customer           : "; getline(cin,namaCustomer[jumlahPesanan]);
	cout << "Lokasi Jemput           : "; getline(cin,lokasiJemput[jumlahPesanan]);
	cout << "Lokasi Tujuan           : "; getline(cin,lokasiTujuan[jumlahPesanan]);
	cout << "Jarak (km)              : "; cin >> jarak[jumlahPesanan];
	
	do {
		cout << "Nomor Urut Driver (1-7) : "; cin >> nomorUrut[jumlahPesanan];
		if (nomorUrut[jumlahPesanan] < 1 || nomorUrut[jumlahPesanan] > 7){
			cout << "\nTidak Ada Driver, Ulangi Lagi\n" << endl;
		}
	} while(nomorUrut[jumlahPesanan] < 1 || nomorUrut[jumlahPesanan] > 7);
	
	cout << "--------------------------------------------------" << endl;
	cout << "            Pesanan Berhasil Dibuat!              "<< endl;
	cout << "--------------------------------------------------" << endl;
	
	tarif[jumlahPesanan] = jarak[jumlahPesanan] * 9000;
	tarifPajak[jumlahPesanan] = tarif [jumlahPesanan]+ (0.12 * tarif[jumlahPesanan]);
	int Driver = nomorUrut[jumlahPesanan] - 1;
	
	cout << "Nama Driver            : " << NamaDriver[Driver] << endl;
	cout << "Tarif (termasuk pajak) : " << tarifPajak[jumlahPesanan] << endl;
		
	jumlahPesanan++;
}

	///////////////////CARIPESANAN/////////////////////
int cariPesanan(string idPemesanan){
	for (int i = 0; i< jumlahPesanan; i++){
		if (idPesanan[i] == idPemesanan){
			return i;
		}
	}
		return -1;
}
	
	///////////////////RATING//////////////////////
	float rataRataRating(float rating[], int n){
    if(n==1){
        return rating[0];
    }else{
        return ((n-1) * rataRataRating(rating, n-1) + rating[n-1]) / n;
    }
}
		
/////////////////PILIHAN 3//////////////////////
void selesaikanPesanan(){
	cout << "\n==================================================" << endl;
	cout << "|              SELESAIKAN PESANAN                |" << endl;
	cout << "==================================================" << endl;
	string idPemesanan;
	cout << "Masukan ID Pesanan" << setw(8) << ": "; cin >> idPemesanan;
	cout << "\n-------------------------------------------------" << endl;
	cout << "                DETAIL PEMESANAN                   " << endl;
	cout << "-------------------------------------------------" << endl;
	
	int customer = cariPesanan(idPemesanan);
	cout << "Nama Customer               : " << namaCustomer[customer] << endl;
	int driverr = nomorUrut[customer] - 1;
	cout << "Nama Driver                 : " << NamaDriver[driverr] << " (" << PlatNomor[driverr] << ")" << endl;
	cout << "Tarif Sebelum Pajak         : Rp." << tarif[customer] << endl;
	cout << "Tarif Sesudah Pajak         : Rp." << tarifPajak[customer] << endl;
	cout << "--------------------------------------------------" << endl; 
	float ratingBaru;
	cout << "Masukan Rating Untuk Driver : "; cin >> ratingBaru; 
	
	jumlahRating[driverr]++;
	rating[driverr] =
    ((rating[driverr] * (jumlahRating[driverr] - 1)) + ratingBaru)
    / jumlahRating[driverr];;
	
	float uangDibayar;
	float kembalian;
	
	do{
	cout << "Masukan Jumlah Uang Dibayar : Rp."; cin >> uangDibayar;
		if (uangDibayar < tarifPajak[customer]){
		cout << "\nUang Kurang! Silakan Bayar Sesuai Total.\n" << endl;
	} else {
		kembalian = uangDibayar - tarifPajak[customer];
		cout << "Kembalian                   : Rp." << kembalian << endl;
	}

	}while (uangDibayar < tarifPajak[customer]);
		
	cout << "\nPesanan ID " << idPesanan[customer] << " Telah Diselesaikan!" << endl;

}
	
	
	////////////////////////MENU///////////////////////
void menu (){ 
	do {
		cout << "\n==========================================" << endl;
		cout << "|       SELAMAT DATANG DI NGABRIDE       |" << endl;
		cout << "==========================================\n" << endl;
		cout << "1. List Driver" << endl;
		cout << "2. Buat Pesanan " << endl;
		cout << "3. Selesaikan Pesanan" << endl;
		cout << "4. Keluar\n";
		cout << "------------------------------------------" << endl;
		cout << "Pilih Menu : "; cin >> pilih;
		cout << "anjayyy" << endl;
		cout << "p" << endl;
		
		switch (pilih){
			case 1 : listDriver(); 
				break;
			case 2 : buatPesanan();
				break;
			case 3 : selesaikanPesanan();
				break;	
}
		}while (pilih != 4);
}




int main (){
	system ("CLS");
	menu ();
	
	return 0;
}
