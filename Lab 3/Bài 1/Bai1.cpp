#include <iostream>
#include "cTamGiac.h"
using namespace std;

int main() {
    cTamGiac tg;
    cout << "--- NHAP THONG TIN TAM GIAC ---\n";
    tg.Nhap();
    cout << "\n--- THONG TIN TAM GIAC ---\n";
    tg.Xuat();
    tg.KiemTraLoai();
    cout << "Chu vi: " << tg.ChuVi() << endl;
    cout << "Dien tich: " << tg.DienTich() << endl;
    cout << "\n--- THAO TAC DO HOA MINH HOA ---\n";
    cout << "1. Tinh tien (dx=2, dy=3):\n";
    tg.TinhTien(2, 3);
    tg.Xuat();
    cout << "\n2. Phong to (gap 2 lan):\n";
    tg.PhongTo(2);
    tg.Xuat();
    cout << "\n3. Ve tam giac:\n";
    tg.Ve();
    return 0;
}
