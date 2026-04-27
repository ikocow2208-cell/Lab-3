#ifndef CARRAY_H
#define CARRAY_H

#include <iostream>
#include <cstdlib> // Thu vien ho tro random
#include <ctime>   // Thu vien ho tro thoi gian cho random
using namespace std;

class cArray {
private:
    int n;       // So luong phan tu
    int* arr;    // Con tro quan ly mang dong

    // Ham ho tro (chi dung trong noi bo class)
    bool KiemTraNguyenTo(int num);

public:
    cArray();
    ~cArray();

    void TaoMangNgauNhien(int size);
    void Xuat();

    int DemGiaTri(int x);
    bool KiemTraTangDan();

    // Dung tham chieu &res de tra ve gia tri tim duoc. 
    // Ham tra ve true neu tim thay, false neu khong co.
    bool TimLeNhoNhat(int& res);
    bool TimNguyenToLonNhat(int& res);

    void SapXepTangDan();
    void SapXepGiamDan();
};

#endif#pragma once
