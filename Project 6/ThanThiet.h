#pragma once
#include "KhachHang.h"
class ThanThiet : public KhachHang {
private:
	double KhuyenMai;
public:
	ThanThiet();
	~ThanThiet() {}
	void Nhap() override;
	double ThanhTien() override;
};	