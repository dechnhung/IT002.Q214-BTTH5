#pragma once
#include "SinhVien.h"
class CaoDang : public SinhVien {
private:
	double DiemThiTotNghiep;
public:
	void Nhap() override;
	void Xuat() override;
	bool XetTN() override;
};