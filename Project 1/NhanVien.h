#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Date {
	int d, m, y;
};
class NhanVien {
protected:
	string HoTen;
	Date NgaySinh;
	int Luong;
public:
	NhanVien();
	virtual ~NhanVien();
	virtual void Nhap();
	virtual void Xuat();
	virtual long long tinhLuong() = 0;
	Date getNgaySinh() {
		return NgaySinh;
	}
};