#include "QuanLy.h"
#include<iostream>

using namespace std;

int main() {
    QuanLy ql;
    ql.docfile();
    int n;

    do {
        cout << "\n------MENU-------\n";
        cout << "1.them sinh vien vao" << endl;
        cout << "2.hien thi danh sach sinh vien " << endl;
        cout << "3.tim kiem sinh vien" << endl;
        cout << "4.sap xep danh sach sinh vien them diem giam dan" << endl;
        cout << "5.xoa sinh vien" << endl;
        cout << "6.sua thong tin sinh vien" << endl;
        cout << "0.thoat!" << endl;
        cout << "nhap vao lua chon cua ban: ";
        cin >> n;

        switch(n) {
            case 1: ql.them(); break;
            case 2: ql.hienthi(); break;
            case 3: ql.timkiem(); break;
            case 4: ql.sapxep(); break;
            case 5: ql.xoa(); break;
            case 6: ql.sua(); break;
        }

    }while(n != 0);
    return 0;
}