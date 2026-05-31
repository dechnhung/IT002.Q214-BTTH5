#pragma once
#include "CongTy.h"
class LapTrinh : public CongTy {
private:
	int GioLamThem;
public:
	LapTrinh() : CongTy() {
		GioLamThem = 0;
	}
	void Nhap() override;
	void Xuat() override;
	long long TinhLuong() override;
};	