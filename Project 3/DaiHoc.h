#pragma once
#include "SinhVien.h"
class DaiHoc : public SinhVien {
private:
	string TenLuanVan;
	double DiemLuanVan;
public:
	void Nhap() override;
	void Xuat() override;
	bool XetTN() override;
};