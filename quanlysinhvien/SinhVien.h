#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <string>

using namespace std;

class SinhVien
{
private:
    string msv, ten;
    double diem;    
public:
    SinhVien();
    SinhVien(string msv, string ten, double diem);

    friend istream& operator >> (istream& in, SinhVien& sv);
    friend ostream& operator << (ostream& out, SinhVien sv);

    void setmsv(string msv);
    void setten(string ten);
    void setdiem(double diem);

    string getmsv();
    double getdiem();

    string tostring();
    void formString(string line);
};

#endif