#include "cArray.h"

// ================= LOP MANG MOT CHIEU =================

cArray::cArray() {
    n = 0;
    arr = NULL;
    // Khoi tao seed cho ham random dua tren thoi gian thuc
    srand(time(0));
}

cArray::~cArray() {
    if (arr != NULL) {
        delete[] arr; // Giai phong bo nho khi doi tuong bi huy
    }
}

// Ham ho tro kiem tra so nguyen to
bool cArray::KiemTraNguyenTo(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

void cArray::TaoMangNgauNhien(int size) {
    if (arr != NULL) {
        delete[] arr; // Xoa mang cu neu da ton tai
    }

    n = size;
    arr = new int[n]; // Cap phat mang moi

    for (int i = 0; i < n; i++) {
        // Tao ngau nhien cac so tu 1 den 99
        arr[i] = rand() % 99 + 1;
    }
}

void cArray::Xuat() {
    if (n == 0 || arr == NULL) {
        cout << "Mang rong!" << endl;
        return;
    }
    cout << "[ ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "]" << endl;
}

int cArray::DemGiaTri(int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            count++;
        }
    }
    return count;
}

bool cArray::KiemTraTangDan() {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false; // Chi can 1 cap sai la mang khong tang dan
        }
    }
    return true;
}

bool cArray::TimLeNhoNhat(int& res) {
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) { // Neu la so le
            if (!found || arr[i] < res) {
                res = arr[i];
                found = true;
            }
        }
    }
    return found;
}

bool cArray::TimNguyenToLonNhat(int& res) {
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (KiemTraNguyenTo(arr[i])) { // Neu la so nguyen to
            if (!found || arr[i] > res) {
                res = arr[i];
                found = true;
            }
        }
    }
    return found;
}

// Thuat toan sap xep Interchange Sort (Doi cho truc tiep)
void cArray::SapXepTangDan() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                // Hoan vi
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void cArray::SapXepGiamDan() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                // Hoan vi
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}