#include "DaiHoc.h"
void DaiHoc::Nhap() {
	SinhVien::Nhap();
	cin.ignore();
	do {
		cout << "Nhap ten luan van: ";
		getline(cin, TenLuanVan);
		if (TenLuanVan.empty()) 
			cout << "Khong hop le - nhap lai!" << endl;
	} while (TenLuanVan.empty());
	do {
		cout << "Nhap diem luan van: ";
		cin >> DiemLuanVan;
		if (DiemLuanVan < 0 || DiemLuanVan > 10) 
			cout << "Khong hop le - nhap lai!" << endl;
	} while (DiemLuanVan < 0 || DiemLuanVan > 10);
}

void DaiHoc::Xuat() {
	SinhVien::Xuat();
	cout << "Ten luan van: " << TenLuanVan << endl;
	cout << "Diem luan van: " << DiemLuanVan << endl;
}

bool DaiHoc::XetTN() {
	return DiemTB >= 5 && DiemLuanVan >= 5 && TinChi >= 170;
}