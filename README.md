# 🎓 Student Management System (C++)

## 📌 Giới thiệu

Đây là một project quản lý sinh viên viết bằng **C++**, sử dụng lập trình hướng đối tượng (OOP) và thao tác file.

Chương trình cho phép người dùng thực hiện các chức năng cơ bản như thêm, sửa, xóa và lưu trữ thông tin sinh viên.

---

## 🚀 Tính năng chính

* ➕ Thêm sinh viên (Create)
* 📋 Hiển thị danh sách sinh viên (Read)
* ✏️ Sửa thông tin sinh viên (Update)
* ❌ Xóa sinh viên (Delete)
* 💾 Lưu dữ liệu vào file
* 📂 Đọc dữ liệu từ file

---

## 🧱 Công nghệ sử dụng

* Ngôn ngữ: **C++**
* STL: `vector`, `string`, `fstream`, `sstream`
* OOP: class, constructor, encapsulation

---

## 📁 Cấu trúc project

```
.
├── hoc.cpp
├── QuanLy.h
├── QuanLy.cpp
├── SinhVien.h
├── SinhVien.cpp
├── sinhvien.txt
└── README.md
```

---

## 🧠 Cách hoạt động

* Dữ liệu sinh viên được lưu dưới dạng:

```
MSV|Ten|Diem
```

* Ví dụ:

```
SV001|Nguyen Van A|8.5
SV002|Tran Van B|7.2
```

* Khi chạy chương trình:

  * Dữ liệu sẽ được đọc từ file
  * Sau khi thao tác sẽ ghi lại vào file

---

## ⚙️ Cách chạy chương trình

### 1. Compile

```bash
g++ *.cpp -o hoc
```

### 2. Run

```bash
./hoc
```

---

## ⚠️ Lưu ý

* Đảm bảo chỉ có **1 hàm `hoc()`**
* File `data.txt` sẽ tự tạo nếu chưa tồn tại
* Sử dụng đúng encoding (UTF-8) để tránh lỗi tiếng Việt

---

## 📈 Hướng phát triển

* 🔍 Tìm kiếm sinh viên
* 📊 Sắp xếp theo điểm / tên
* 🖥️ Giao diện đẹp hơn (CLI UI)
* 🌐 Chuyển sang backend API
* 💽 Lưu dữ liệu dạng JSON

---

## 👨‍💻 Tác giả

* Name: *[Xuan Hung]*
* GitHub: *[(https://github.com/Fehung-12)]*

---

## ⭐ Ghi chú

Đây là project học tập nhằm luyện tập:

* C++ cơ bản và nâng cao
* OOP
* Làm việc với file
* Tư duy CRUD

---

> 💡 "Code cho người đọc trước, rồi mới cho máy chạy"
