#include "VanPhong.h"
VanPhong::VanPhong() {
	SoNgayLamViec = 0;
}
VanPhong::~VanPhong() {}
void VanPhong::Nhap() {
	NhanVien::Nhap();
	cout << "Nhap so ngay lam viec: ";
	cin >> SoNgayLamViec;
}
void VanPhong::Xuat() {
	NhanVien::Xuat();
	cout << "So ngay lam viec: " << SoNgayLamViec << endl;
}
long long VanPhong::tinhLuong() {
	Luong = SoNgayLamViec * 100000;
	return Luong;
}