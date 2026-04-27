#include "cTamGiac.h"

// ================= LỚP ĐIỂM (cDiem) =================
cDiem::cDiem() { x = 0; y = 0; }

void cDiem::Nhap() {
    cin >> x >> y;
}

void cDiem::Xuat() {
    cout << "(" << x << ", " << y << ")";
}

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

// ================= LỚP TAM GIÁC (cTamGiac) =================
cTamGiac::cTamGiac() {}

void cTamGiac::Nhap() {
    do {
        cout << "Nhap toa do dinh A (x y): "; A.Nhap();
        cout << "Nhap toa do dinh B (x y): "; B.Nhap();
        cout << "Nhap toa do dinh C (x y): "; C.Nhap();
        if (!HopLe()) {
            cout << "Ba diem khong tao thanh tam giac. Vui long nhap lai!\n";
        }
    } while (!HopLe());
}

void cTamGiac::Xuat() {
    cout << "Tam giac tao boi 3 diem: A"; A.Xuat();
    cout << ", B"; B.Xuat();
    cout << ", C"; C.Xuat();
    cout << endl;
}

bool cTamGiac::HopLe() {
    float a = B.KhoangCach(C);
    float b = A.KhoangCach(C);
    float c = A.KhoangCach(B);
    return (a + b > c) && (a + c > b) && (b + c > a);
}

void cTamGiac::KiemTraLoai() {
    float a = B.KhoangCach(C);
    float b = A.KhoangCach(C);
    float c = A.KhoangCach(B);

    // Dung sai cho so thuc
    float eps = 1e-4;

    bool Deu = (abs(a - b) < eps && abs(b - c) < eps);
    bool Can = (abs(a - b) < eps || abs(a - c) < eps || abs(b - c) < eps);
    bool Vuong = (abs(a * a + b * b - c * c) < eps || abs(a * a + c * c - b * b) < eps || abs(b * b + c * c - a * a) < eps);

    cout << "Loai tam giac: ";
    if (Deu) cout << "Tam giac deu";
    else if (Vuong && Can) cout << "Tam giac vuong can";
    else if (Vuong) cout << "Tam giac vuong";
    else if (Can) cout << "Tam giac can";
    else cout << "Tam giac thuong";
    cout << endl;
}

float cTamGiac::ChuVi() {
    float a = B.KhoangCach(C);
    float b = A.KhoangCach(C);
    float c = A.KhoangCach(B);
    return a + b + c;
}

float cTamGiac::DienTich() {
    float a = B.KhoangCach(C);
    float b = A.KhoangCach(C);
    float c = A.KhoangCach(B);
    float p = (a + b + c) / 2.0; // Nửa chu vi
    return sqrt(p * (p - a) * (p - b) * (p - c)); // Công thức Heron
}

void cTamGiac::TinhTien(float dx, float dy) {
    A.TinhTien(dx, dy);
    B.TinhTien(dx, dy);
    C.TinhTien(dx, dy);
}

void cTamGiac::Quay(float goc_rad) {
    A.Quay(goc_rad);
    B.Quay(goc_rad);
    C.Quay(goc_rad);
}

void cTamGiac::PhongTo(float k) {
    if (k > 0) {
        A.NhanHeSo(k);
        B.NhanHeSo(k);
        C.NhanHeSo(k);
    }
}

void cTamGiac::ThuNho(float k) {
    if (k > 0) {
        PhongTo(1.0 / k); // Thu nhỏ đi k lần tức là phóng to (1/k) lần
    }
}

void cTamGiac::Ve() {
    // Không bắt buộc theo đề, đây là hàm giả lập
    cout << "=> (Graphic Simulation) Dang ve tam giac tai cac toa do: \n";
    Xuat();
}