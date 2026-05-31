#pragma once
#include "NhanVien.h"
class VanPhong : public NhanVien {
private:
	int SoNgayLamViec;
public:
	VanPhong();
	~VanPhong();
	void Nhap() override;
	void Xuat() override;
	long long tinhLuong() override;
};