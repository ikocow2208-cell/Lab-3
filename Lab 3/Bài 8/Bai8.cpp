#include <iostream>
#include "cNhanVienSX.h"

using namespace std;

// Ham ho tro in tieu de bang
void InTieuDe() {
    cout << string(82, '-') << endl;
    cout << left << setw(10) << "Ma NV"
        << "| " << setw(20) << "Ho ten"
        << "| " << setw(12) << "Ngay sinh"
        << "| " << setw(10) << "So SP"
        << "| " << setw(12) << "Don gia"
        << "| " << setw(15) << "Luong" << endl;
    cout << string(82, '-') << endl;
}

int main() {
    int n;
    cout << "Nhap so luong nhan vien san xuat: ";
    cin >> n;

    // Cap phat mang dong chua danh sach n nhan vien
    cNhanVienSX* ds = new cNhanVienSX[n];

    // 1. Nhap danh sach
    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap thong tin nhan vien thu " << i + 1 << " ---\n";
        ds[i].Nhap();
    }

    // 2. Xuat danh sach
    cout << "\n\n=== DANH SACH NHAN VIEN SAN XUAT ===\n";
    InTieuDe();
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
    }
    cout << string(82, '-') << endl;

    // 3. Tim nhan vien co luong thap nhat & Tinh tong luong & Tim nguoi cao tuoi nhat
    float tongLuong = 0;
    int viTriLuongThapNhat = 0;
    int viTriCaoTuoiNhat = 0;

    for (int i = 0; i < n; i++) {
        // Cong don tong luong
        tongLuong += ds[i].TinhLuong();

        // Kiem tra luong thap nhat
        if (ds[i].TinhLuong() < ds[viTriLuongThapNhat].TinhLuong()) {
            viTriLuongThapNhat = i;
        }

        // Kiem tra cao tuoi nhat
        if (ds[i].LaNguoiLonTuoiHon(ds[viTriCaoTuoiNhat])) {
            viTriCaoTuoiNhat = i;
        }
    }

    cout << "\n-> Nhan vien co luong thap nhat la: " << ds[viTriLuongThapNhat].getHoTen()
        << " (Ma: " << ds[viTriLuongThapNhat].getMaNV() << " - Luong: " << ds[viTriLuongThapNhat].TinhLuong() << ")\n";

    cout << "-> Tong luong cong ty phai tra la: " << fixed << setprecision(2) << tongLuong << endl;

    cout << "-> Nhan vien co tuoi cao nhat la: " << ds[viTriCaoTuoiNhat].getHoTen()
        << " (Ngay sinh: " << ds[viTriCaoTuoiNhat].getNgaySinh().d << "/"
        << ds[viTriCaoTuoiNhat].getNgaySinh().m << "/" << ds[viTriCaoTuoiNhat].getNgaySinh().y << ")\n";

    // 4. Sap xep danh sach tang dan theo luong (Interchange Sort)
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].TinhLuong() > ds[j].TinhLuong()) {
                cNhanVienSX temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }

    cout << "\n\n=== DANH SACH SAU KHI SAP XEP TANG DAN THEO LUONG ===\n";
    InTieuDe();
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
    }
    cout << string(82, '-') << endl;

    // Giai phong bo nho mảng con trỏ
    delete[] ds;

    return 0;
}
