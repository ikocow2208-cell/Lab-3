#ifndef CDATHUC_H
#define CDATHUC_H

#include <iostream>
#include <cmath>
using namespace std;

class cDaThuc {
private:
    int n;          // Bac cua da thuc
    float* heSo;    // Mang dong luu he so, heSo[i] la he so cua x^i

public:
    // Cac ham thiet lap va huy bo
    cDaThuc();                              // Khoi tao bac 0
    cDaThuc(int bac);                       // Khoi tao voi bac cho truoc
    cDaThuc(const cDaThuc& khac);           // Copy constructor (Quan trong!)
    ~cDaThuc();                             // Ham huy

    // Cac thao tac
    void Nhap();
    void Xuat();
    float TinhGiaTri(float x);

    // Phep toan cong tru, tra ve 1 Da Thuc moi
    cDaThuc Cong(cDaThuc khac);
    cDaThuc Tru(cDaThuc khac);
};

#endif
