#include "ThanThiet.h"
ThanThiet::ThanThiet() : KhachHang() {
	KhuyenMai = 0;
}
void ThanThiet::Nhap() {
	KhachHang::Nhap();
	cout << "Nhap khuyen mai: ";
	while (cin >> KhuyenMai) {
		if (KhuyenMai >= 0 && KhuyenMai <= 1.0) 
			break;
		cout << "Nhap lai: ";
	}
	cin.ignore(1000, '\n');
}
double ThanThiet::ThanhTien() {
	return SoLuong * DonGia * (1 - KhuyenMai) * 1.1;	// 10% VAT
}
