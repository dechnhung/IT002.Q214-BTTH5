#include <vector>
#include "NhanVien.h"
#include "SanXuat.h"
#include "VanPhong.h"   
bool lonTuoiHon(Date a, Date b) {
    if (a.y != b.y) return a.y < b.y;
    if (a.m != b.m) return a.m < b.m;
    return a.d < b.d;
}
int main() {
    vector<NhanVien*> ds;
    int nSX, nVP;
	// Nhap danh sach va tinh luong nhan vien san xuat 
    cout << "Nhap so nhan vien san xuat: ";
    cin >> nSX;
    cin.ignore();
    for (int i = 0; i < nSX; i++) {
        cout << "\nNhan vien san xuat thu " << i + 1 << ": \n";
        NhanVien* nv = new SanXuat;
        nv->Nhap();
        nv->tinhLuong();
        ds.push_back(nv);
        cin.ignore();
    }
	// Nhap danh sach va tinh luong nhan vien van phong
    cout << "\nNhap so nhan vien van phong: ";
    cin >> nVP;
    cin.ignore();
    for (int i = 0; i < nVP; i++) {
        cout << "\nNhan vien van phong thu " << i + 1 << ": \n";
        NhanVien* nv = new VanPhong;
        nv->Nhap();
        nv->tinhLuong();
        ds.push_back(nv);
        cin.ignore();
    }
    // Xuat thong tin danh sach nhan vien
    cout << "\nDanh sach nhan vien:\n";
    for (int i = 0; i < ds.size(); i++) {
        cout << "\nNhan vien thu " << i + 1 << ":\n";
        ds[i]->Xuat();
    }
	// Tinh tong luong cong ty phai tra
    long long tongLuong = 0;
    for (int i = 0; i < ds.size(); i++) 
        tongLuong += ds[i]->tinhLuong();
    cout << "\nTong luong cong ty phai tra: " << tongLuong << endl;
    SanXuat* minSX = nullptr;
    VanPhong* maxTuoiVP = nullptr;
    for (int i = 0; i < ds.size(); i++) {
        SanXuat* sx = dynamic_cast<SanXuat*>(ds[i]);
        VanPhong* vp = dynamic_cast<VanPhong*>(ds[i]);
        if (sx != nullptr) {
            if (minSX == nullptr || 
                sx->tinhLuong() < minSX->tinhLuong())
                minSX = sx;
        }
        if (vp != nullptr) {
            if (maxTuoiVP == nullptr ||
                lonTuoiHon(vp->getNgaySinh(), maxTuoiVP->getNgaySinh()))
                maxTuoiVP = vp;
        }
    }
	// Nhan vien san xuat co luong thap nhat
    cout << "\nNhan vien san xuat co luong thap nhat: \n";
    if (minSX != nullptr)
        minSX->Xuat();
    else
        cout << "Khong co nhan vien san xuat!\n";
	// Nhan vien van phong co tuoi cao nhat
    cout << "\nNhan vien van phong co tuoi cao nhat: \n";
    if (maxTuoiVP != nullptr)
        maxTuoiVP->Xuat();
    else
        cout << "Khong co nhan vien van phong!\n";
    for (int i = 0; i < ds.size(); i++) 
        delete ds[i];
    return 0;
}