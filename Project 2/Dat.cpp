#include "Dat.h"
Dat::Dat() {
	loaidat = '\0';
}
Dat::~Dat() {}
void Dat::Nhap() {
	GiaoDich::Nhap();
	cout << "Nhap loai dat (A, B, C): ";
	while (cin >> loaidat) {
		loaidat = toupper(loaidat);
		if (loaidat == 'A' || loaidat == 'B' || loaidat == 'C') break;
		cout << "Vui long nhap lai (A, B, C): ";
	}
	cout << "Nhap dien tich: ";
	cin >> dientich;
	cin.ignore();
}
void Dat::Xuat() {
	GiaoDich::Xuat();
	cout << "Loai dat: " << loaidat << endl;
	cout << "Dien tich: " << dientich << endl;
}
long long Dat::ThanhTien() {
	long long thanhtien = 0;
	if (loaidat == 'A') 
		thanhtien = (long long)(dientich * dongia * 1.5);
	else thanhtien = (long long)(dientich * dongia);
	return thanhtien;
}