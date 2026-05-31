#pragma once
#include "KhachHang.h"
class BinhThuong : public KhachHang {
public:
	BinhThuong();
	~BinhThuong() {}
	double ThanhTien() override;
};