#include "BinhThuong.h"
BinhThuong::BinhThuong() : KhachHang() {}
double BinhThuong::ThanhTien() {
	return SoLuong * DonGia * 1.1;	// 10% VAT
}
