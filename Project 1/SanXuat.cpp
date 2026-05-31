#include "SanXuat.h"
SanXuat::SanXuat() {
	SoSanPham = 0;
	LuongCB = 0;
}
SanXuat::~SanXuat() {}
void SanXuat::Nhap() {
	NhanVien::Nhap();
	cout << "Nhap so san pham: ";
	cin >> SoSanPham;
	cout << "Nhap luong co ban: ";
	cin >> LuongCB;
}
void SanXuat::Xuat() {
	NhanVien::Xuat();
	cout << "So san pham: " << SoSanPham << endl;
	cout << "Luong co ban: " << LuongCB << endl;
}
long long SanXuat::tinhLuong() {
	Luong = LuongCB + SoSanPham * 5000;
	return Luong;
}