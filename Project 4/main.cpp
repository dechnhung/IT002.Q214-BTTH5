#include "CongTy.h"
#include "LapTrinh.h"
#include "KiemChung.h"
int main() {
    vector<CongTy*> ds;
    int n;
    // Nhap vao danh sach nhan vien
    cout << "Nhap so luong nhan vien: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        int loai;
        CongTy* nv = nullptr;
        cout << "\n Nhan vien thu " << i + 1 << ":" << endl;
        cout << "1. Lap trinh vien" << endl;
        cout << "2. Kiem chung vien" << endl;
        do {
            cout << "Nhap loai nhan vien: ";
            cin >> loai;
            if (loai != 1 && loai != 2) 
                cout << "Khong hop le, nhap lai!" << endl;
        } while (loai != 1 && loai != 2);
        if (loai == 1) nv = new LapTrinh;
        else nv = new KiemChung;
        nv->Nhap();
        ds.push_back(nv);
    }
	// Xuat danh sach nhan vien
    cout << "\nDanh sach nhan vien:\n";
    for (int i = 0; i < ds.size(); i++) {
        cout << "\nNhan vien thu " << i + 1 << ":" << endl;
        ds[i]->Xuat();
    }
    long long tongLuong = 0;
    for (int i = 0; i < ds.size(); i++)
        tongLuong += ds[i]->TinhLuong();
    double luongTB = (double)tongLuong / ds.size();
	// Xuat nhan vien co luong thap hon muc luong trung binh
    cout << "\nNhan vien co luong thap hon muc luong trung binh:\n";
    cout << "Luong trung binh: " << luongTB << endl;
    for (int i = 0; i < ds.size(); i++) {
        if (ds[i]->TinhLuong() < luongTB) {
            cout << "\nNhan vien thu " << i + 1 << ":" << endl;
            ds[i]->Xuat();
        }
    }

    CongTy* maxLuong = ds[0];
    CongTy* minLuong = ds[0];
    for (int i = 1; i < ds.size(); i++) {
        if (ds[i]->TinhLuong() > maxLuong->TinhLuong())
            maxLuong = ds[i];
        if (ds[i]->TinhLuong() < minLuong->TinhLuong()) 
            minLuong = ds[i];
    }
	// Xuat nhan vien co luong cao nhat va thap nhat
    cout << "\nNhan vien co luong cao nhat:\n";
    maxLuong->Xuat();
    cout << "\nNhan vien co luong thap nhat:\n";
    minLuong->Xuat();
	
    LapTrinh* maxLapTrinh = nullptr;
    KiemChung* minKiemChung = nullptr;
    for (int i = 0; i < ds.size(); i++) {
        LapTrinh* lt = dynamic_cast<LapTrinh*>(ds[i]);
        KiemChung* kc = dynamic_cast<KiemChung*>(ds[i]);
        if (lt != nullptr) 
            if (maxLapTrinh==nullptr||
                lt->TinhLuong()>maxLapTrinh->TinhLuong()) 
                maxLapTrinh = lt;
        if (kc != nullptr) 
            if (minKiemChung==nullptr||
                kc->TinhLuong()<minKiemChung->TinhLuong()) 
                minKiemChung = kc;
    }
    // Xuat lap trinh vien co luong cao nhat 
    cout << "\nLap trinh vien co luong cao nhat:\n";
    if (maxLapTrinh != nullptr) maxLapTrinh->Xuat();
    else cout << "Khong co lap trinh vien!" << endl;
    // Xuat kiem chung vien co luong thap nhat
    cout << "\nKiem chung vien co luong thap nhat:\n";
    if (minKiemChung != nullptr) minKiemChung->Xuat();
    else cout << "Khong co kiem chung vien!" << endl;

    for (int i = 0; i < ds.size(); i++) delete ds[i];
    return 0;
}