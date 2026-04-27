#include "cDaGiac.h"

// ================= LOP DIEM =================
cDiem::cDiem() { x = 0; y = 0; }

void cDiem::Nhap() { cin >> x >> y; }

void cDiem::Xuat() { cout << "(" << x << ", " << y << ")"; }

float cDiem::KhoangCach(cDiem d) {
    return sqrt(pow(x - d.x, 2) + pow(y - d.y, 2));
}

void cDiem::TinhTien(float dx, float dy) {
    x += dx;
    y += dy;
}

void cDiem::Quay(float rad) {
    float x_moi = x * cos(rad) - y * sin(rad);
    float y_moi = x * sin(rad) + y * cos(rad);
    x = x_moi;
    y = y_moi;
}

void cDiem::NhanHeSo(float k) {
    x *= k;
    y *= k;
}

float cDiem::GetX() { return x; }
float cDiem::GetY() { return y; }

// ================= LOP DA GIAC =================
cDaGiac::cDaGiac() {
    n = 0;
    Dinh = NULL;
}

cDaGiac::~cDaGiac() {
    if (Dinh != NULL) {
        delete[] Dinh; // Giai phong vung nho khi khong dung nua
    }
}

void cDaGiac::Nhap() {
    do {
        cout << "Nhap so luong dinh cua da giac (n >= 3): ";
        cin >> n;
        if (n < 3) {
            cout << "So dinh phai tu 3 tro len. Vui long nhap lai!\n";
        }
    } while (n < 3);

    // Cap phat mang dong chua n dinh
    Dinh = new cDiem[n];

    for (int i = 0; i < n; i++) {
        cout << "Nhap toa do dinh thu " << i + 1 << " (x y): ";
        Dinh[i].Nhap();
    }
}

void cDaGiac::Xuat() {
    cout << "Da giac co " << n << " dinh: ";
    for (int i = 0; i < n; i++) {
        Dinh[i].Xuat();
        if (i < n - 1) cout << " - ";
    }
    cout << endl;
}

float cDaGiac::ChuVi() {
    float cv = 0;
    for (int i = 0; i < n; i++) {
        // Khoang cach tu dinh i den dinh tiep theo. 
        // % n de dinh cuoi cung noi vong lai dinh so 0
        int tiep_theo = (i + 1) % n;
        cv += Dinh[i].KhoangCach(Dinh[tiep_theo]);
    }
    return cv;
}

float cDaGiac::DienTich() {
    // Tinh dien tich theo cong thuc toa do Shoelace (Cong thuc day giay)
    float dt = 0;
    for (int i = 0; i < n; i++) {
        int tiep_theo = (i + 1) % n;
        dt += (Dinh[i].GetX() * Dinh[tiep_theo].GetY()) - (Dinh[tiep_theo].GetX() * Dinh[i].GetY());
    }
    return abs(dt) / 2.0;
}

void cDaGiac::TinhTien(float dx, float dy) {
    for (int i = 0; i < n; i++) {
        Dinh[i].TinhTien(dx, dy);
    }
}

void cDaGiac::Quay(float goc_rad) {
    for (int i = 0; i < n; i++) {
        Dinh[i].Quay(goc_rad);
    }
}

void cDaGiac::PhongTo(float k) {
    if (k > 0) {
        for (int i = 0; i < n; i++) {
            Dinh[i].NhanHeSo(k);
        }
    }
}

void cDaGiac::ThuNho(float k) {
    if (k > 0) {
        PhongTo(1.0 / k);
    }
}

void cDaGiac::Ve() {
    cout << "=> (Graphic) Dang ve da giac tai cac toa do: \n";
    Xuat();
}