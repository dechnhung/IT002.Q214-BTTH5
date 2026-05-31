#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class SinhVien {
protected:
	int mssv;
	string HoTen;
	string DiaChi;
	int TinChi;
	double DiemTB;
public:
	SinhVien();
	SinhVien(int mssv, string HoTen, string DiaChi, int TinChi, double DiemTB);
	virtual ~SinhVien();
	virtual void Nhap();
	virtual void Xuat();
	virtual bool XetTN() = 0;
	double getDiemTB(){
		return DiemTB;
	}
};