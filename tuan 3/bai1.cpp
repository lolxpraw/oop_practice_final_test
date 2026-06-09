#include <iostream>
#include <string>
using namespace std;

class NhanVien {
private:
    string ten;
    int namSinh;
    string diaChi;
    string soDienThoai;
    string email;
    string ngayVaoLam;
    double heSoLuong;
    int soNgayNghi;

public:
    NhanVien() {
        ten = "";
        namSinh = 0;
        diaChi = "";
        soDienThoai = "";
        email = "";
        ngayVaoLam = "";
        heSoLuong = 0;
        soNgayNghi = 0;
    }

    void nhap() {
        cin.ignore();

        cout << "Nhap ten: ";
        getline(cin, ten);

        cout << "Nhap nam sinh: ";
        cin >> namSinh;
        cin.ignore();

        cout << "Nhap dia chi: ";
        getline(cin, diaChi);

        cout << "Nhap so dien thoai: ";
        getline(cin, soDienThoai);

        cout << "Nhap email: ";
        getline(cin, email);

        cout << "Nhap ngay vao lam: ";
        getline(cin, ngayVaoLam);

        cout << "Nhap he so luong: ";
        cin >> heSoLuong;

        cout << "Nhap so ngay nghi: ";
        cin >> soNgayNghi;
    }

    void xuatThongTinCoBan() {
        cout << "Ten: " << ten << endl;
        cout << "Nam sinh: " << namSinh << endl;
        cout << "Dia chi: " << diaChi << endl;
    }

    void xuatDayDu() {
        cout << "Ten: " << ten << endl;
        cout << "Nam sinh: " << namSinh << endl;
        cout << "Dia chi: " << diaChi << endl;
        cout << "So dien thoai: " << soDienThoai << endl;
        cout << "Email: " << email << endl;
        cout << "Ngay vao lam: " << ngayVaoLam << endl;
        cout << "He so luong: " << heSoLuong << endl;
        cout << "So ngay nghi: " << soNgayNghi << endl;
    }

    void tangHeSoLuong(double mucTang) {
        heSoLuong += mucTang;
    }

    void doiSoDienThoai(string sdtMoi) {
        soDienThoai = sdtMoi;
    }

    void xinNghiPhep(int soNgay) {
        soNgayNghi += soNgay;
    }
};

class CongTy {
private:
    NhanVien ds[10];

public:
    void nhapDanhSach() {
        for (int i = 0; i < 10; i++) {
            cout << "\nNhap thong tin nhan vien thu " << i + 1 << ":\n";
            ds[i].nhap();
        }
    }

    void inDanhSachTenNamSinhDiaChi() {
        cout << "\n===== DANH SACH NHAN VIEN =====\n";

        for (int i = 0; i < 10; i++) {
            cout << "\nNhan vien thu " << i + 1 << ":\n";
            ds[i].xuatThongTinCoBan();
        }
    }

    void tangLuongNhanVien(int viTri, double mucTang) {
        if (viTri >= 0 && viTri < 10) {
            ds[viTri].tangHeSoLuong(mucTang);
        } else {
            cout << "Vi tri nhan vien khong hop le!\n";
        }
    }

    void doiSoDienThoaiNhanVien(int viTri, string sdtMoi) {
        if (viTri >= 0 && viTri < 10) {
            ds[viTri].doiSoDienThoai(sdtMoi);
        } else {
            cout << "Vi tri nhan vien khong hop le!\n";
        }
    }

    void xinNghiPhepNhanVien(int viTri, int soNgay) {
        if (viTri >= 0 && viTri < 10) {
            ds[viTri].xinNghiPhep(soNgay);
        } else {
            cout << "Vi tri nhan vien khong hop le!\n";
        }
    }
};

int main() {
    CongTy congTy;

    congTy.nhapDanhSach();

    congTy.inDanhSachTenNamSinhDiaChi();

    return 0;
}