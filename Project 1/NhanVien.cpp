#include "NhanVien.h"
NhanVien::NhanVien() {
	HoTen = "";
	NgaySinh.d = 1;
	NgaySinh.m = 1;
	NgaySinh.y = 1900;
	Luong = 0;
}
NhanVien::~NhanVien() {}
void NhanVien::Nhap() {
	cout << "Nhap ho ten: ";
	getline(cin, HoTen);
	cout << "Nhap ngay sinh (dd/mm/yyyy): ";
	cout << "Ngay: ";
	cin >> NgaySinh.d;
	cout << "Thang: ";
	cin >> NgaySinh.m;
	cout << "Nam: ";
	cin >> NgaySinh.y;
	cout << "Nhap luong: ";
	cin >> Luong;
	cin.ignore(); 
}
void NhanVien::Xuat() {
	cout << "Ho ten: " << HoTen << endl;
	cout << "Ngay sinh: " << NgaySinh.d << "/" << NgaySinh.m << "/" << NgaySinh.y << '\n';
	cout << "Luong: " << Luong << endl;
}