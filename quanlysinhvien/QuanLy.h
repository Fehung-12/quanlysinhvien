#ifndef QUANLY_H
#define QUANLY_H

#include "SinhVien.h"
#include<vector>

class QuanLy {
    private:
        vector<SinhVien> ds;
    public:
        void them();
        void hienthi();
        void timkiem();
        void sapxep();
        void xoa();
        void sua();
        void luufile();
        void docfile();
};

#endif