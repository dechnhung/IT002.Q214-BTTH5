#include "GiaoDich.h"
#include "Dat.h"
#include "NhaPho.h"
#include "CanHo.h"
int main() {
	vector<GiaoDich*> ds;
	int nDat, nNhaPho, nCanHo;
	// Nhap danh sach giao dich
	cout << "Nhap so giao dich dat: ";
	cin >> nDat;
	cin.ignore();
	for (int i = 0; i < nDat; i++) {
		cout << "\nGiao dich dat thu " << i + 1 << ": \n";
		GiaoDich* gd = new Dat;
		gd->Nhap();
		ds.push_back(gd);
	}
	cout << "\nNhap so giao dich nha pho: ";
	cin >> nNhaPho;
	cin.ignore();
	for (int i = 0; i < nNhaPho; i++) {
		cout << "\nGiao dich nha pho thu " << i + 1 << ": \n";
		GiaoDich* gd = new NhaPho;
		gd->Nhap();
		ds.push_back(gd);
	}
	cout << "\nNhap so giao dich can ho: ";
	cin >> nCanHo;
	cin.ignore();
	for (int i = 0; i < nCanHo; i++) {
		cout << "\nGiao dich can ho thu " << i + 1 << ": \n";
		GiaoDich* gd = new CanHo;
		gd->Nhap();
		ds.push_back(gd);
	}
	// Xuat danh sach giao dich
	cout << "\nDanh sach giao dich:\n";
	for (int i = 0; i < ds.size(); i++) {
		cout << "\nGiao dich thu " << i + 1 << ": ";
		if (dynamic_cast<Dat*>(ds[i]) != nullptr)
			cout << "Dat" << endl;
		else if (dynamic_cast<NhaPho*>(ds[i]) != nullptr)
			cout << "Nha Pho" << endl;
		else if (dynamic_cast<CanHo*>(ds[i]) != nullptr)
			cout << "Can Ho" << endl;
		ds[i]->Xuat();
		cout << "Thanh tien: " << ds[i]->ThanhTien() << endl;
	}
	// Dem so luong giao dich theo tung loai
	cout << "\nSo luong giao dich\n";
	cout << "So giao dich dat: " << nDat << endl;
	cout << "So giao dich nha pho: " << nNhaPho << endl;
	cout << "So giao dich can ho: " << nCanHo << endl;
	// 
	long long tongCanHo = 0;
	int demCanHo = 0;
	NhaPho* maxNhaPho = nullptr;
	for (int i = 0; i < ds.size(); i++) {
		CanHo* ch = dynamic_cast<CanHo*>(ds[i]);
		NhaPho* np = dynamic_cast<NhaPho*>(ds[i]);
		if (ch != nullptr) {
			tongCanHo += ch->ThanhTien();
			demCanHo++;
		}
		if (np != nullptr) {
			if (maxNhaPho == nullptr ||
				np->ThanhTien() > maxNhaPho->ThanhTien()) 
				maxNhaPho = np;
		}
	}
	// Tinh trung binh thanh tien can ho chung cu
	cout << "\nTrung binh thanh tien can ho chung cu: \n";
	if (demCanHo > 0)
		cout << "Trung binh thanh tien can ho: "
		<< (double)tongCanHo / demCanHo << endl;
	else
		cout << "Khong co giao dich can ho!" << endl;
	// Giao dich nha pho co gia tri cao nhat
	cout << "\nGiao dich nha pho co gia tri cao nhat:\n";
	if (maxNhaPho != nullptr) {
		maxNhaPho->Xuat();
		cout << "Thanh tien: " << maxNhaPho->ThanhTien() << endl;
	}
	else cout << "Khong co giao dich nha pho!" << endl;
	// Danh sach giao dich thang 12 nam 2024
	cout << "\nGiao dich thang 12 nam 2024:\n";
	for (int i = 0; i < ds.size(); i++) {
		Date ngay = ds[i]->getNgayGD();
		if (ngay.m == 12 && ngay.y == 2024) {
			cout << "\nGiao dich thu " << i + 1 << ":\n";
			ds[i]->Xuat();
			cout << "Thanh tien: " << ds[i]->ThanhTien() << endl;
		}
	}
	for (int i = 0; i < ds.size(); i++) 
		delete ds[i];
	return 0;
}