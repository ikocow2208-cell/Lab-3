#include <iostream>
#include "cDaGiac.h"

using namespace std;

int main() {
    cDaGiac dg;

    cout << "--- NHAP THONG TIN DA GIAC ---\n";
    dg.Nhap();

    cout << "\n--- THONG TIN DA GIAC ---\n";
    dg.Xuat();
    cout << "Chu vi: " << dg.ChuVi() << endl;
    cout << "Dien tich: " << dg.DienTich() << endl;

    cout << "\n--- THAO TAC DO HOA MINH HOA ---\n";

    cout << "1. Tinh tien (dx=1, dy=2):\n";
    dg.TinhTien(1, 2);
    dg.Xuat();

    cout << "\n2. Phong to (gap 2 lan):\n";
    dg.PhongTo(2);
    dg.Xuat();

    cout << "\n3. Ve da giac:\n";
    dg.Ve();

    return 0;
}
