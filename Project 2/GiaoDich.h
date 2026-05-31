#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Date {
	int d, m, y;
};
class GiaoDich {
protected:
	string maGD;
	Date ngayGD;
	long long dongia;
	double dientich;
public:
	GiaoDich();
	virtual ~GiaoDich();
	virtual void Nhap();
	virtual void Xuat();
	virtual long long ThanhTien() = 0;
	Date getNgayGD() {
		return ngayGD;
	}
};