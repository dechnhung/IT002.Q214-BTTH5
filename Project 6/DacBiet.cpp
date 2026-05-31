#include "DacBiet.h"
DacBiet::DacBiet() : KhachHang() {}
double DacBiet::ThanhTien() {
	return SoLuong * DonGia * 0.5 * 1.1;	// Giam 50% va tinh them 10% VAT
}
