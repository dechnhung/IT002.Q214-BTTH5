#pragma once
#include "GiaoDich.h"
class NhaPho : public GiaoDich {
private:
	int loai;	// 1: cao cap , 2: thuong
	string diachi;
public:
	NhaPho();
	~NhaPho();
	void Nhap() override;
	void Xuat() override;
	long long ThanhTien() override;
};