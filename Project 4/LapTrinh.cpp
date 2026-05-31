#include "LapTrinh.h"
void LapTrinh::Nhap() {
	CongTy::Nhap();
	do {
		cout << "Nhap gio lam them: ";
		cin >> GioLamThem;
		if (GioLamThem < 0) {
			cout << "Khong hop le, nhap lai!" << endl;
		}
	} while (GioLamThem < 0);
}
void LapTrinh::Xuat() {
	CongTy::Xuat();
	cout << "Gio lam them: " << GioLamThem << endl;
	cout << "Luong: " << TinhLuong() << endl;
}
long long LapTrinh::TinhLuong() {
	return luongCB + GioLamThem * 200000;
}