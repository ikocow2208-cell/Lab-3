#include <iostream>
#include "cDaThuc.h"

using namespace std;

int main() {
    cDaThuc A, B;

    cout << "--- NHAP DA THUC A ---\n";
    A.Nhap();

    cout << "\n--- NHAP DA THUC B ---\n";
    B.Nhap();

    cout << "\n=> Da thuc A(x) = ";
    A.Xuat();

    cout << "=> Da thuc B(x) = ";
    B.Xuat();

    // Tinh gia tri tai x
    float x;
    cout << "\nNhap gia tri x de tinh A(x): ";
    cin >> x;
    cout << "Gia tri A(" << x << ") = " << A.TinhGiaTri(x) << endl;

    // Cong hai da thuc
    cDaThuc Tong = A.Cong(B);
    cout << "\n=> A(x) + B(x) = ";
    Tong.Xuat();

    // Tru hai da thuc
    cDaThuc Hieu = A.Tru(B);
    cout << "=> A(x) - B(x) = ";
    Hieu.Xuat();

    return 0;
}
