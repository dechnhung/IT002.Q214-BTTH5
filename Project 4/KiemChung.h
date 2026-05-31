#pragma once
#include "CongTy.h"
class KiemChung : public CongTy {
private:
	int Loi;
public:
	KiemChung() : CongTy() {
		Loi = 0;
	}
	void Nhap() override;
	void Xuat() override;
	long long TinhLuong() override;
};