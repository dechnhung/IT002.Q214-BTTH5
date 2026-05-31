#include "CanHo.h"
CanHo::CanHo() {
	tang = 0;
}
CanHo::~CanHo() {}
void CanHo::Nhap() {
	GiaoDich::Nhap();
	cout << "Nhap ma can ho: ";
	getline(cin, maCan);
	cout << "Nhap tang: ";
	cin >> tang;
	cout << "Nhap dien tich: ";
	cin >> dientich;
	cin.ignore();
}
void CanHo::Xuat() {
	GiaoDich::Xuat();
	cout << "Ma can ho: " << maCan << endl;
	cout << "Tang: " << tang << endl;
	cout << "Dien tich: " << dientich << endl;
}
long long CanHo::ThanhTien() {
	if (tang == 1)
		return (long long)(dientich * dongia * 2);
	else if (tang >= 15) 
		return (long long)(dientich * dongia * 1.2);
	else return (long long)(dientich * dongia);
}