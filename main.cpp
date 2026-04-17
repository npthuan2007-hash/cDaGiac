#include "cDaGiac.h"
#include <bits/stdc++.h>

using namespace std;

int main() {
    cDaGiac dg;
    dg.nhapDaGiac();
    cout << "\nDa giac nay la: ";
    cout << dg.phanLoaiDaGiac();
    cout << "\nChu vi da giac la: ";
    cout << dg.tinhChuvi();
    cout << "\nDien tich da giac la: ";
    cout << dg.tinhDienTichDaGiac();
    float dx, dy;
    cout << "\nNhap he so tinh tien cho da giac (dx,dy): "; cin >> dx >> dy;
    dg.tinhTienDaGiac(dx,dy);
    dg.xuatDaGiac();
    float heSo;
    cout << "\nNhap he so phong to da giac: "; cin >> heSo;
    dg.phongToDaGiac(heSo);
    dg.xuatDaGiac();
    float heSoTN;
    cout << "\nNhap he so thu nho cho da giac: "; cin >> heSoTN;
    dg.thuNhoDaGiac(heSoTN);
    dg.xuatDaGiac();
    float rad;
    cout << "\nNhap goc de quay da giac (radian): "; cin >> rad;
    dg.quayDaGiac(rad);
    dg.xuatDaGiac();
}