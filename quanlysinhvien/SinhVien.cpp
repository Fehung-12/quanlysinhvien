#include "SinhVien.h"
#include<iostream>
#include <sstream>

using namespace std;

SinhVien::SinhVien() {
    this->msv = "";
    this->ten = "";
    this->diem = 0;
}

SinhVien::SinhVien(string msv, string ten, double diem) {
    this->msv = msv;
    this->ten = ten;
    this->diem = diem;
}

istream& operator >> (istream& in, SinhVien& sv) {
    cout << "nhap vao msv cua sinh vien: ";
    in >> sv.msv;
    cout << "nhap vao ten cua sinh vien: ";
    in >> sv.ten;
    cout << "nhap vao diem cua sinh vien: ";
    in >> sv.diem;
    return in;
}

ostream& operator << (ostream& out, SinhVien sv) {
    out << "msv: " << sv.msv << " |ten: " << sv.ten << " |diem: " << sv.diem << endl;
}

void SinhVien::setmsv(string msv) {
    this->msv = msv;
}

void SinhVien::setten(string ten) {
    this->ten = ten;
}

void SinhVien::setdiem(double diem) {
    this->diem = diem;
}

string SinhVien::getmsv() {
    return msv;
}

double SinhVien::getdiem() {
    return diem;
}

string SinhVien::tostring() {
    return msv + "|" + ten + "|" + to_string(diem);
}

void SinhVien::formString(string line) {
    stringstream ss(line);

    getline(ss, msv, '|');
    getline(ss, ten, '|');

    string diemStr;
    getline(ss, diemStr);

    diem = stod(diemStr);
}