#include "KiemChung.h"
void KiemChung::Nhap() {
	CongTy::Nhap();
	do {
		cout << "Nhap so loi: ";
		cin >> Loi;
		if (Loi < 0) {
			cout << "Khong hop le, nhap lai!" << endl;
		}
	} while (Loi < 0);
}
void KiemChung::Xuat() {
	CongTy::Xuat();
	cout << "So loi: " << Loi << endl;
	cout << "Luong: " << TinhLuong() << endl;
}
long long KiemChung::TinhLuong() {
	return luongCB + Loi * 50000;
}