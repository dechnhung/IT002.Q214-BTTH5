#include "KhachHang.h"
KhachHang::KhachHang() {
	TenKH = "";
	SoLuong = 0;
	DonGia = 0;
}
KhachHang::~KhachHang() {}
void KhachHang::Nhap() {
	cout << "Nhap ten khach hang: ";
	getline(cin, TenKH);
	cout << "Nhap so luong: ";
	cin >> SoLuong;
	cout << "Nhap don gia: ";
	cin >> DonGia;
	cin.ignore(1000, '\n');
}
void KhachHang::Xuat() {
	cout << "Ten khach hang: " << TenKH << endl;
	cout << "So tien: " << ThanhTien() << endl;
}