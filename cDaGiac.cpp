#include "cDaGiac.h"
#include <bits/stdc++.h>
using namespace std;

cDiem:: cDiem(float x = 0, float y = 0) {
    this->x = x;
    this -> y = y;
}
float cDiem:: getX() {
    return this->x;
}
float cDiem::getY() {
    return this-> y;
}
void cDiem::nhapDiem() {
    cout << "\nNhap lan luot hoanh do va tung do: ";
    cin >> x >> y;
}
void cDiem::xuatDiem() const {
    cout << "(" << x << ";" << y <<  ") ";
}
double cDiem::tinhKhoangCach(const cDiem& other) const {
    return sqrt(abs(this-> x - other.x)*abs(this-> x - other.x) + abs(this-> y - other.y)*abs(this-> y - other.y));
}
void cDiem::tinhTienDiem(float dx, float dy)  {
    float newX = x + dx;
    float newY = y + dy;
    x = newX;
    y = newY;
}
void cDiem::quayDiem(float gocRad) {
    float newX = x*cos(gocRad) - y*sin(gocRad);
    float newY = x*sin(gocRad) + y*cos(gocRad);
    x = newX;
    y = newY;
}
void cDiem::phongToDiem(float heSo) {
    float newX = x * heSo;
    float newY = y * heSo;
    x = newX;
    y = newY;
}
void cDiem::thuNhoDiem(float heSo) {
    x /= heSo;
    y /= heSo;
}
cDaGiac::cDaGiac() {
    arrDiem = NULL;   
    n = 0;
}
cDaGiac::cDaGiac(cDiem* arrDiem, int n) {
    this-> arrDiem = arrDiem;
    this-> n = n;
}
cDaGiac::cDaGiac(const cDaGiac& other) {    
    n = other. n;
    arrDiem = new cDiem[n];
    for (int i = 0; i < n; i++) {
        arrDiem[i] = other.arrDiem[i];
    }   
}
cDaGiac:: ~cDaGiac() {
    delete[] arrDiem;
}
void cDaGiac::nhapDaGiac() {
    do {
        cout << "\nNhap so luong diem (n >= 3): "; cin >> n;
    } while(n < 3);
    arrDiem = new cDiem[n];
    for (int i = 0; i < n; i++) {
        cout << "\nNhap diem thu " << i + 1 << ": "; 
        arrDiem[i].nhapDiem();
    }
}
void cDaGiac::xuatDaGiac() const {
    cout << "\nDa giac cua ban la: ";
    for (int i = 0; i < n; i++) {
        arrDiem[i].xuatDiem();
    }
}
string cDaGiac::phanLoaiDaGiac() const {
    switch(n) {
        case 3: return "\nTam giac!";
        case 4: return "\nTu giac!";
        case 5: return "\nNgu giac!";
        case 6: return "\nLuc giac!";
        case 7: return "\nThat giac!";
        case 8: return "\nBat giac!";
        case 9: return "\nCuu giac!";
        case 10: return "\nThap giac";
        default: return to_string(n) + "-gon!";
    }
}
double cDaGiac::tinhChuvi() const {
    double* khoangCach;
    khoangCach = new double [n];
    int k   = 0;
    for (int i = 0; i < n - 1; i ++) {
        k = i;
        double a = arrDiem[i].tinhKhoangCach(arrDiem[i+1]);
        khoangCach[k++] = a;
    }
    double a = arrDiem[n-2].tinhKhoangCach(arrDiem[n-1]);
    khoangCach[k] = a;
    double chuVi = 0;
    for (int i = 0; i <= k; i++) {
        chuVi += khoangCach[i];
    }
    return chuVi;
}
float cDaGiac::tinhDienTichDaGiac() const {
    float dienTich = 0;
    for (int i = 0; i < n - 1; i++) {
        dienTich += (arrDiem[i].getX()*arrDiem[i+1].getY() - arrDiem[i].getY()*arrDiem[i+1].getX());
    }
    dienTich += arrDiem[n-1].getX()*arrDiem[0].getY() - arrDiem[n-1].getY()*arrDiem[0].getX();
    return abs(dienTich)/2.0;
}
void cDaGiac::phongToDaGiac(float heSo) {
    for (int i = 0; i < n; i++) {
        arrDiem[i].phongToDiem(heSo);
    }
}
void cDaGiac::thuNhoDaGiac(float heSo) {
    for (int i = 0; i < n; i++) {
        arrDiem[i].thuNhoDiem(heSo);
    }
}
void cDaGiac:: tinhTienDaGiac (float dx, float dy) {
    for (int i = 0; i < n; i++) {
        arrDiem[i].tinhTienDiem(dx, dy);
    }
}
void cDaGiac:: quayDaGiac(float gocRad) {
    for (int i = 0; i < n; i++) {
        arrDiem[i].quayDiem(gocRad);
    }
}
