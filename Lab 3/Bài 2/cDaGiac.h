#ifndef CDAGIAC_H
#define CDAGIAC_H

#include <iostream>
#include <cmath>
using namespace std;

// Khai bao lop Diem de quan ly toa do tung dinh cua Da giac
class cDiem {
private:
    float x, y;
public:
    cDiem();
    void Nhap();
    void Xuat();
    float KhoangCach(cDiem d);
    void TinhTien(float dx, float dy);
    void Quay(float rad);
    void NhanHeSo(float k);

    // Them 2 ham lay toa do de ho tro tinh dien tich da giac
    float GetX();
    float GetY();
};

// Khai bao lop Da Giac
class cDaGiac {
private:
    int n;          // So luong dinh cua da giac (n >= 3)
    cDiem* Dinh;    // Con tro quan ly mang dong cac dinh
public:
    cDaGiac();      // Ham thiet lap
    ~cDaGiac();     // Ham huy (Quan trong de xoa mang dong)

    void Nhap();
    void Xuat();

    float ChuVi();
    float DienTich(); // Su dung cong thuc Shoelace (toa do cac dinh)

    void TinhTien(float dx, float dy);
    void Quay(float goc_rad);
    void PhongTo(float k);
    void ThuNho(float k);
    void Ve();
};

#endif
