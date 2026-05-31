#include "NhaPho.h"
NhaPho::NhaPho() {
	loai = 0;
	diachi = "";
}
NhaPho::~NhaPho() {}
void NhaPho::Nhap() {
	GiaoDich::Nhap();
	cout << "Nhap loai nha pho (1: cao cap, 2: thuong): ";
	while (cin >> loai) {
		if (loai == 1 || loai == 2) break;
		cout << "Vui long nhap lai (1: cao cap, 2: thuong): ";
	}
	cin.ignore();
	cout << "Nhap dia chi: ";
	getline(cin, diachi);
	cout << "Nhap dien tich: ";
	cin >> dientich;
	cin.ignore();
}
void NhaPho::Xuat() {
	GiaoDich::Xuat();
	cout << "Loai nha pho: " << (loai==1?"Cao cap":"Thuong") << endl;
	cout << "Dia chi: " << diachi << endl;
	cout << "Dien tich: " << dientich << endl;
}
long long NhaPho::ThanhTien() {
	if (loai == 1)
		return (long long)(dientich * dongia);
	else return (long long)(dientich * dongia * 0.9);
}