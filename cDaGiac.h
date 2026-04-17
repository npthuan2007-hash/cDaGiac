#ifndef CDAGIAC_H
#define CDAGIAC_H
#include <bits/stdc++.h>
using namespace std;
class cDiem{
private:
    float x, y;
public: 
    cDiem(float x, float y);
    void nhapDiem();
    void xuatDiem() const;
    double tinhKhoangCach(const cDiem& other) const;
    void tinhTienDiem(float dx, float dy);
    void quayDiem(float gocRad);
    void phongToDiem(float heSo);
    void thuNhoDiem(float heSo);
    float getX();
    float getY();
};

class cDaGiac{
private:
    cDiem* arrDiem;
    int n;
public:
    cDaGiac();
    cDaGiac(cDiem* arrDiem, int n);
    cDaGiac(const cDaGiac &other);
    ~cDaGiac();
    void nhapDaGiac();
    void xuatDaGiac() const;
    string phanLoaiDaGiac() const;
    double tinhChuvi() const;
    float tinhDienTichDaGiac() const;
    void tinhTienDaGiac(float dx, float dy);
    void phongToDaGiac(float heSo);
    void thuNhoDaGiac(float heSo);
    void quayDaGiac(float gocRad);
};
#endif
