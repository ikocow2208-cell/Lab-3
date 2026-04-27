#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <iostream>
#include <string>
#include <iomanip> // Thu vien de format bang bieu dep hon
using namespace std;

// Cau truc de luu tru ngay thang nam sinh
struct Ngay {
    int d, m, y;
};

class cNhanVienSX {
private:
    string maNV;
    string hoTen;
    Ngay ngaySinh;
    int soSanPham;
    float donGia;

public:
    // Constructor (Ham thiet lap)
    cNhanVienSX();

    // Cac ham GET (Lay gia tri)
    string getMaNV();
    string getHoTen();
    Ngay getNgaySinh();
    int getSoSanPham();
    float getDonGia();

    // Cac ham SET (Gan gia tri)
    void setMaNV(string ma);
    void setHoTen(string ten);
    void setNgaySinh(Ngay ng);
    void setSoSanPham(int sp);
    void setDonGia(float gia);

    // Cac thao tac khac
    void Nhap();
    void Xuat();
    float TinhLuong();

    // Ham ho tro so sanh tuoi (Tra ve true neu nhan vien hien tai lon tuoi hon)
    bool LaNguoiLonTuoiHon(cNhanVienSX khac);
};

#endif
