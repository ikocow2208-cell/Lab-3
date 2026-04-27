#include "cNhanVienSX.h"

// ================= LOP NHAN VIEN SAN XUAT =================

// Constructor
cNhanVienSX::cNhanVienSX() {
    maNV = "";
    hoTen = "";
    ngaySinh.d = 1; ngaySinh.m = 1; ngaySinh.y = 2000;
    soSanPham = 0;
    donGia = 0;
}

// === GETTERS ===
string cNhanVienSX::getMaNV() { return maNV; }
string cNhanVienSX::getHoTen() { return hoTen; }
Ngay cNhanVienSX::getNgaySinh() { return ngaySinh; }
int cNhanVienSX::getSoSanPham() { return soSanPham; }
float cNhanVienSX::getDonGia() { return donGia; }

// === SETTERS ===
void cNhanVienSX::setMaNV(string ma) { maNV = ma; }
void cNhanVienSX::setHoTen(string ten) { hoTen = ten; }
void cNhanVienSX::setNgaySinh(Ngay ng) { ngaySinh = ng; }
void cNhanVienSX::setSoSanPham(int sp) { soSanPham = sp; }
void cNhanVienSX::setDonGia(float gia) { donGia = gia; }

// === CAC THAO TAC ===
void cNhanVienSX::Nhap() {
    cin.ignore(); // Xoa bo nho dem truoc khi nhap chuoi co khoang trang
    cout << "Nhap ma nhan vien: ";
    getline(cin, maNV);

    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    cout << "Nhap ngay thang nam sinh (ngay thang nam cach nhau boi khoang trang): ";
    cin >> ngaySinh.d >> ngaySinh.m >> ngaySinh.y;

    cout << "Nhap so san pham: ";
    cin >> soSanPham;

    cout << "Nhap don gia 1 san pham: ";
    cin >> donGia;
}

void cNhanVienSX::Xuat() {
    // In theo dang bang de de nhin
    cout << left << setw(10) << maNV
        << "| " << setw(20) << hoTen
        << "| " << right << setw(2) << setfill('0') << ngaySinh.d << "/"
        << setw(2) << ngaySinh.m << "/" << setw(4) << ngaySinh.y << setfill(' ')
        << " | " << setw(10) << soSanPham
        << " | " << setw(12) << donGia
        << " | " << setw(15) << fixed << setprecision(2) << TinhLuong() << endl;
}

float cNhanVienSX::TinhLuong() {
    return soSanPham * donGia;
}

bool cNhanVienSX::LaNguoiLonTuoiHon(cNhanVienSX khac) {
    // Nguoi lon tuoi hon la nguoi co nam sinh NHO HON
    if (this->ngaySinh.y < khac.ngaySinh.y) return true;
    if (this->ngaySinh.y > khac.ngaySinh.y) return false;

    // Neu bang nam sinh, xet toi thang
    if (this->ngaySinh.m < khac.ngaySinh.m) return true;
    if (this->ngaySinh.m > khac.ngaySinh.m) return false;

    // Neu bang thang, xet toi ngay
    if (this->ngaySinh.d < khac.ngaySinh.d) return true;

    return false;
}