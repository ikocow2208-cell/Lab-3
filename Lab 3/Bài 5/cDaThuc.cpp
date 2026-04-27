#include "cDaThuc.h"

// Ham thiet lap mac dinh: Da thuc bac 0, gia tri 0
cDaThuc::cDaThuc() {
    n = 0;
    heSo = new float[1];
    heSo[0] = 0;
}

// Ham thiet lap co tham so: Da thuc bac n
cDaThuc::cDaThuc(int bac) {
    n = bac;
    heSo = new float[n + 1]; // Bac n co n+1 he so
    for (int i = 0; i <= n; i++) {
        heSo[i] = 0;
    }
}

// Ham thiet lap sao chep (Copy Constructor)
// Giup Dev-C++ khong bi loi crash khi return 1 doi tuong co dung con tro
cDaThuc::cDaThuc(const cDaThuc& khac) {
    n = khac.n;
    heSo = new float[n + 1];
    for (int i = 0; i <= n; i++) {
        heSo[i] = khac.heSo[i];
    }
}

// Ham huy: Giai phong bo nho mảng
cDaThuc::~cDaThuc() {
    if (heSo != NULL) {
        delete[] heSo;
    }
}

void cDaThuc::Nhap() {
    cout << "Nhap bac cua da thuc: ";
    cin >> n;

    // Cap phat lai vung nho neu n thay doi
    delete[] heSo;
    heSo = new float[n + 1];

    for (int i = n; i >= 0; i--) {
        cout << "Nhap he so cua x^" << i << ": ";
        cin >> heSo[i];
    }
}

void cDaThuc::Xuat() {
    bool laDaThucKhong = true; // Kiem tra xem co phai toan so 0

    for (int i = n; i >= 0; i--) {
        if (heSo[i] != 0) {
            laDaThucKhong = false;

            // In dau '+' cho cac so hang tiep theo (>0)
            if (heSo[i] > 0 && i < n) {
                cout << " + ";
            }
            else if (heSo[i] < 0) {
                // Dau tru xu ly rieng de cach deu
                cout << (i == n ? "-" : " - ");
            }

            float giaTriTuyeDoi = abs(heSo[i]);

            // Khong in so 1 neu co bien x di kem (tru bac 0)
            if (giaTriTuyeDoi != 1 || i == 0) {
                cout << giaTriTuyeDoi;
            }

            // In bien x
            if (i > 0) {
                cout << "x";
                if (i > 1) {
                    cout << "^" << i;
                }
            }
        }
    }

    if (laDaThucKhong) {
        cout << "0";
    }
    cout << endl;
}

float cDaThuc::TinhGiaTri(float x) {
    float tong = 0;
    for (int i = 0; i <= n; i++) {
        tong += heSo[i] * pow(x, i);
    }
    return tong;
}

cDaThuc cDaThuc::Cong(cDaThuc khac) {
    int bacMax = (this->n > khac.n) ? this->n : khac.n;
    cDaThuc ketQua(bacMax);

    for (int i = 0; i <= bacMax; i++) {
        // Neu vuot qua bac cua da thuc thi coi he so do la 0
        float hs1 = (i <= this->n) ? this->heSo[i] : 0;
        float hs2 = (i <= khac.n) ? khac.heSo[i] : 0;
        ketQua.heSo[i] = hs1 + hs2;
    }
    return ketQua;
}

cDaThuc cDaThuc::Tru(cDaThuc khac) {
    int bacMax = (this->n > khac.n) ? this->n : khac.n;
    cDaThuc ketQua(bacMax);

    for (int i = 0; i <= bacMax; i++) {
        float hs1 = (i <= this->n) ? this->heSo[i] : 0;
        float hs2 = (i <= khac.n) ? khac.heSo[i] : 0;
        ketQua.heSo[i] = hs1 - hs2; // Chi khac o day la dau tru
    }

    // Rut gon bac neu cac he so bac cao nhat bi triet tieu
    while (ketQua.n > 0 && ketQua.heSo[ketQua.n] == 0) {
        ketQua.n--;
    }

    return ketQua;
}