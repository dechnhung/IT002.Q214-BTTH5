#pragma once
#include "GiaoDich.h"
class Dat : public GiaoDich {
private:
	char loaidat;		// Loại đất (A, B, C)
public:
	Dat();
	~Dat();
	void Nhap() override;
	void Xuat() override;
	long long ThanhTien() override;
};