#pragma once
#include "KhachHang.h"
class DacBiet : public KhachHang {
public:
	DacBiet();
	~DacBiet() {}
	double ThanhTien() override;
};

