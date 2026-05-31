#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class KhachHang {
protected:
	string TenKH;
	int SoLuong;
	double DonGia;
public:
	KhachHang();
	~KhachHang();
	virtual void Nhap();
	virtual void Xuat();
	virtual double ThanhTien() = 0;
};

