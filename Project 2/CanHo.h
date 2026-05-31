#pragma once
#include "GiaoDich.h"
class CanHo : public GiaoDich {
private:
	int tang;
	string maCan;
public:
	CanHo();
	~CanHo();
	void Nhap() override;
	void Xuat() override;
	long long ThanhTien() override;
};