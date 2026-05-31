#include "CaoDang.h"
void CaoDang::Nhap() {
	SinhVien::Nhap();
	do {
		cout << "Nhap diem thi tot nghiep: ";
		cin >> DiemThiTotNghiep;
		if (DiemThiTotNghiep < 0 || DiemThiTotNghiep > 10) {
			cout << "Khong hop le - nhap lai!" << endl;
		}
	} while (DiemThiTotNghiep < 0 || DiemThiTotNghiep > 10);
}
void CaoDang::Xuat() {
	SinhVien::Xuat();
	cout << "Diem thi tot nghiep: " << DiemThiTotNghiep << endl;
}
bool CaoDang::XetTN() {
	return DiemTB >= 5 && DiemThiTotNghiep >= 5 && TinChi >= 120;
}