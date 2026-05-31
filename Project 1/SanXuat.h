#pragma once
#include "NhanVien.h"
class SanXuat : public NhanVien {
private:
	int SoSanPham;
	int LuongCB;
public:
	SanXuat();
	~SanXuat();
	void Nhap() override;
	void Xuat() override;
	long long tinhLuong() override;
};