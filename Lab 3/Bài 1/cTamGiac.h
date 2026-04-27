#pragma#ifndef CTAMGIAC_H
#define CTAMGIAC_H

#include <iostream>
#include <cmath>
using namespace std;

// Khai báo lớp Điểm (cDiem) để quản lý tọa độ 2D
class cDiem {
private:
    float x, y;
public:
    cDiem(); // Hàm thiết lập mặc định
    void Nhap();
    void Xuat();
    float KhoangCach(cDiem d);
    void TinhTien(float dx, float dy);
    void Quay(float rad); // Quay điểm quanh gốc tọa độ
    void NhanHeSo(float k); // Dùng cho phóng to thu nhỏ (tâm O)
};

// Khai báo lớp Tam Giác (cTamGiac)
class cTamGiac {
private:
    cDiem A, B, C;
public:
    cTamGiac(); // Hàm thiết lập mặc định
    // Hàm hủy mặc định do C++ tự tạo sinh là đủ dùng vì không xài con trỏ

    void Nhap();
    void Xuat();

    bool HopLe(); // Kiểm tra 3 điểm có tạo thành tam giác không
    void KiemTraLoai();
    float ChuVi();
    float DienTich();

    void TinhTien(float dx, float dy);
    void Quay(float goc_rad);
    void PhongTo(float k);
    void ThuNho(float k);
    void Ve(); // Vẽ tam giác (minh họa)
};

#endif once
