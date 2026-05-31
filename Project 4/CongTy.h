#pragma once
#include <string>
#include <vector>
#include <iostream>
using namespace std;
class CongTy {
protected:
	int maNV;
	string tenNV;
	int tuoi;
	string email;
	long long luongCB;
public:
	CongTy();
	CongTy(int maNV, string tenNV, int tuoi, string email, long long luongCB);
	virtual ~CongTy();
	virtual void Nhap();
	virtual void Xuat();
	virtual long long TinhLuong() = 0;
};