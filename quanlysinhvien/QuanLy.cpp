#include "QuanLy.h"
#include<iostream>
#include<fstream>

using namespace std;

void QuanLy::them() {
    SinhVien sv;
    cin >> sv;
    ds.push_back(sv);
    luufile();
}

void QuanLy::hienthi() {
    for(auto sv : ds) {
        cout << sv << endl;
    }
}

void QuanLy::timkiem() {
    string msv;
    cout << "nhap vao msv cua sinh vien ma ban muon tim kiem: ";
    getline(cin, msv);

    for(auto sv : ds) {
        if(msv == sv.getmsv()) { 
            cout << sv << endl;
        }
    }
    cout << "khong tim thay sinh vien ban muon tim😁" << endl;
}

void QuanLy::sapxep() {
    for(size_t i = 0; i < ds.size() - 1; i++) {
        for(size_t j = i + 1; j < ds.size(); j++){
            if(ds[i].getdiem() < ds[j].getdiem()) {
                swap(ds[i], ds[j]);
            }
        }
    }
    luufile();
    cout << "da sap xep xong!" << endl;
}

void QuanLy::xoa() {
    string msv;
    cout << "nhap vao msv cua sinh vien ma ban muon xoa: ";
    getline(cin, msv);
    SinhVien sv;

    for(size_t i = 0; i < ds.size(); i++) {
        if(ds[i].getmsv() == msv) {
            ds.erase(ds.begin() + 1);
            cout << "xoa thanh cong!";
            luufile();
            return;
        }
    }

    cout << "khong tim thay sinh vien de xoa!";
}

void QuanLy::sua() {
    string msv;
     cin.ignore();
    cout << "nhap vao msv cua sinh vien: ";
    getline(cin, msv);

    for(size_t i = 0; i < ds.size(); i++) {
        if(msv == ds[i].getmsv()) {
            cout << "tim thay sinh vien!" << endl;
            string msv, ten;
            double diem;

           
            cout << "nhap vao msv: ";
            getline(cin, msv);
            cout << "nhap vao te cua sinh vien: ";
            getline(cin, ten);
            cout << "nhap vao diem cua sinh vien: ";
            cin >> diem;

            ds[i].setmsv(msv);
            ds[i].setten(ten);
            ds[i].setdiem(diem);

            cout << "cap nhat thanh cong!" << endl;
            luufile();
            return;
        }
    }
}

void QuanLy::luufile() {
    ofstream file("data.txt");

    if(!file.is_open()) {
        cout << "khong the khoi tao file!";
        return;
    }

    for(auto sv : ds) {
        file << sv.tostring() << endl;
    }
    file.close();
}

void QuanLy::docfile() {
    ifstream file("data.txt");

    if(!file.is_open()) {
        cout << "khong the mo file!" << endl;
        return;
    }

    string line;
    while(getline(file, line)) {
        SinhVien sv;
        sv.formString(line);
        ds.push_back(sv);
    }

    file.close();
}