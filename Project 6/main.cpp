#include "KhachHang.h"
#include "BinhThuong.h"
#include "ThanThiet.h"
#include "DacBiet.h"
int main() {
    int x, y, z;
    cout << "Nhap so khach hang binh thuong: ";
    cin >> x;
    cout << "Nhap so khach hang than thiet: ";
    cin >> y;
    cout << "Nhap so khach hang dac biet: ";
    cin >> z;
    cin.ignore(1000, '\n');
    vector<KhachHang*> ds;
    for (int i = 0; i < x; i++) {
        cout << "\nNhap khach hang binh thuong thu " << i + 1 << ":\n";
        KhachHang* kh = new BinhThuong();
        kh->Nhap();
        ds.push_back(kh);
    }
    for (int i = 0; i < y; i++) {
        cout << "\nNhap khach hang than thiet thu " << i + 1 << ":\n";
        KhachHang* kh = new ThanThiet();
        kh->Nhap();
        ds.push_back(kh);
    }
    for (int i = 0; i < z; i++) {
        cout << "\nNhap khach hang dac biet thu " << i + 1 << ":\n";
        KhachHang* kh = new DacBiet();
        kh->Nhap();
        ds.push_back(kh);
    }
    long long tongTien = 0;
	cout << "\nDanh sach khach hang:\n";
    for (int i = 0; i < ds.size(); i++) {
        cout << "\nKhach hang thu " << i + 1 << ":\n";
        ds[i]->Xuat();
        tongTien += ds[i]->ThanhTien();
    }
    cout << "\nTong so tien cong ty thu duoc: " << tongTien << endl;
    for (int i = 0; i < ds.size(); i++) 
        delete ds[i];
    return 0;
}