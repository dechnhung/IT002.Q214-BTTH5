#include "GiaoDich.h"
GiaoDich::GiaoDich() {
	maGD = "";
	ngayGD = { 1, 1, 1900 };
	dongia = 0;
	dientich = 0;
}
GiaoDich::~GiaoDich() {}
void GiaoDich::Nhap() {
	cout << "Nhap ma giao dich: ";
	getline(cin, maGD);
	cout << "Nhap ngay giao dich (d m y): ";
	cin >> ngayGD.d >> ngayGD.m >> ngayGD.y;
	cout << "Nhap don gia: ";
	cin >> dongia;
	cin.ignore();
}
void GiaoDich::Xuat() {
	cout << "Ma GD: " << maGD << endl;
	cout << "Ngay GD: " << ngayGD.d << "/" << ngayGD.m << "/" << ngayGD.y << endl;
	cout << "Don gia: " << dongia << endl;
}