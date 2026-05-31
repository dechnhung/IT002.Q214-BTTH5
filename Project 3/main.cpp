#include "SinhVien.h"
#include "CaoDang.h"
#include "DaiHoc.h"
int main() {
	vector<SinhVien*> ds;
	int n;

	// Nhap vao danh sach sinh vien
	cout << "Nhap so luong sinh vien: ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		int loai;
		cout << "\n Nhap sinh vien thu " << i + 1 << ":" << endl;
		cout << "1. Cao dang" << endl;
		cout << "2. Dai hoc" << endl;
		do {
			cout << "Nhap loai sinh vien: ";
			cin >> loai;
			if (loai != 1 && loai != 2) 
				cout << "Khong hop le - nhap lai!" << endl;
		} while (loai != 1 && loai != 2);
		SinhVien* sv;
		if (loai == 1) sv = new CaoDang;
		else sv = new DaiHoc;
		sv->Nhap();
		ds.push_back(sv);
	}

	// Xuat danh sach sinh vien
	cout << "\nDANH SACH SINH VIEN" << endl;
	for (int i = 0; i < ds.size(); i++) {
		cout << "\nSinh vien thu " << i + 1 << ":" << endl;
		ds[i]->Xuat();
	}

	// Xuat danh sach sinh vien du dieu kien tot nghiep
	cout << "\nDANH SACH SINH VIEN DU DIEU KIEN TOT NGHIEP" << endl;
	for (int i = 0; i < ds.size(); i++) {
		if (ds[i]->XetTN()) {
			cout << "\nSinh vien thu " << i + 1 << ":" << endl;
			ds[i]->Xuat();
		}
	}

	// Xuat danh sach sinh vien khong du dieu kien tot nghiep
	cout << "\nDANH SACH SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP" << endl;
	for (int i = 0; i < ds.size(); i++) {
		if (!ds[i]->XetTN()) {
			cout << "\nSinh vien thu " << i + 1 << ":" << endl;
			ds[i]->Xuat();
		}
	}

	DaiHoc* maxDH = nullptr;
	CaoDang* maxCD = nullptr;
	int demKhongTNDH = 0;
	int demKhongTNCD = 0;
	for (int i = 0; i < ds.size(); i++) {
		DaiHoc* dh = dynamic_cast<DaiHoc*>(ds[i]);
		CaoDang* cd = dynamic_cast<CaoDang*>(ds[i]);
		if (dh != nullptr) {
			if (maxDH == nullptr || dh->getDiemTB() > maxDH->getDiemTB()) maxDH = dh;
			if (!dh->XetTN()) demKhongTNDH++;
		}
		if (cd != nullptr) {
			if (maxCD == nullptr || cd->getDiemTB() > maxCD->getDiemTB()) maxCD = cd;
			if (!cd->XetTN()) demKhongTNCD++;
		}
	}

	// Sinh vien dai hoc co diem TB cao nhat
	cout << "\nSINH VIEN DAI HOC CO DIEM TB CAO NHAT" << endl;
	if (maxDH != nullptr) maxDH->Xuat();
	else cout << "Khong co sinh vien dai hoc!" << endl;

	// Sinh vien cao dang co diem TB cao nhat
	cout << "\nSINH VIEN CAO DANG CO DIEM TB CAO NHAT" << endl;
	if (maxCD != nullptr) maxCD->Xuat();
	else cout << "Khong co sinh vien cao dang!" << endl;

	// So luong sinh vien khong du dieu kien tot nghiep
	cout << "\nSO LUONG SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP" << endl;
	cout << "He dai hoc: " << demKhongTNDH << endl;
	cout << "He cao dang: " << demKhongTNCD << endl;

	for (int i = 0; i < ds.size(); i++) 
		delete ds[i];
	return 0;
}