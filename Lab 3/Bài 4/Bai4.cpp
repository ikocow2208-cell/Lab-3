#include <iostream>
#include "cArray.h"

using namespace std;

int main() {
    cArray mang;
    int soLuong;

    cout << "--- KHOI TAO MANG ---\n";
    cout << "Nhap so luong phan tu muon tao ngau nhien: ";
    cin >> soLuong;

    mang.TaoMangNgauNhien(soLuong);
    cout << "\nMang vua tao:\n";
    mang.Xuat();

    cout << "\n--- XU LY TREN MANG ---\n";

    // 1. Dem so lan xuat hien
    int x;
    cout << "Nhap gia tri x can dem: ";
    cin >> x;
    cout << "So lan xuat hien cua " << x << " la: " << mang.DemGiaTri(x) << " lan\n";

    // 2. Kiem tra tang dan
    if (mang.KiemTraTangDan()) {
        cout << "Mang dang sap xep TANG DAN.\n";
    }
    else {
        cout << "Mang KHONG duoc sap xep tang dan.\n";
    }

    // 3. Tim so le nho nhat
    int leNhoNhat;
    if (mang.TimLeNhoNhat(leNhoNhat)) {
        cout << "Phan tu le nho nhat la: " << leNhoNhat << endl;
    }
    else {
        cout << "Khong co phan tu le nao trong mang.\n";
    }

    // 4. Tim so nguyen to lon nhat
    int ntLonNhat;
    if (mang.TimNguyenToLonNhat(ntLonNhat)) {
        cout << "So nguyen to lon nhat la: " << ntLonNhat << endl;
    }
    else {
        cout << "Khong co so nguyen to nao trong mang.\n";
    }

    cout << "\n--- SAP XEP MANG ---\n";

    mang.SapXepTangDan();
    cout << "Mang sau khi sap xep TANG DAN:\n";
    mang.Xuat();

    mang.SapXepGiamDan();
    cout << "Mang sau khi sap xep GIAM DAN:\n";
    mang.Xuat();

    return 0;
}
