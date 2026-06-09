#include <iomanip>
#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>
using namespace std;

class Nguoi {
protected:
    string hoTen;
    string ngaySinh;

public:
    virtual void nhap() {
        cout << "Nhap ho ten: ";
        cin >> ws;
        getline(cin, hoTen);
        cout << "Nhap ngay sinh: ";
        getline(cin, ngaySinh);
    }

    virtual double tinhLuong() const = 0;
    virtual string loaiNhanVien() const = 0;

    virtual void xuat() const {
        cout << "Ho ten: " << hoTen << endl;
        cout << "Ngay sinh: " << ngaySinh << endl;
        cout << "Loai: " << loaiNhanVien() << endl;
        cout << "Luong: " << fixed << setprecision(0) << tinhLuong() << endl;
    }

    virtual ~Nguoi() {}
};

class NhanVienSanXuat : public Nguoi {
private:
    double luongCanBan;
    int soSanPham;

public:
    void nhap() override {
        Nguoi::nhap();
        cout << "Nhap luong can ban: ";
        cin >> luongCanBan;
        cout << "Nhap so san pham: ";
        cin >> soSanPham;
    }

    double tinhLuong() const override {
        return luongCanBan + soSanPham * 15000;
    }

    string loaiNhanVien() const override {
        return "Nhan vien san xuat";
    }
};

class NhanVienVanPhong : public Nguoi {
private:
    int soNgayLamViec;

public:
    void nhap() override {
        Nguoi::nhap();
        cout << "Nhap so ngay lam viec: ";
        cin >> soNgayLamViec;
    }

    double tinhLuong() const override {
        return soNgayLamViec * 100000;
    }

    string loaiNhanVien() const override {
        return "Nhan vien van phong";
    }
};

class QuanLy : public Nguoi {
private:
    int soNgayLamViec;
    double heSoPhuCap;

public:
    void nhap() override {
        Nguoi::nhap();
        cout << "Nhap so ngay lam viec: ";
        cin >> soNgayLamViec;
        cout << "Nhap he so phu cap: ";
        cin >> heSoPhuCap;
    }

    double tinhLuong() const override {
        return soNgayLamViec * 100000 + 200000 * heSoPhuCap;
    }

    string loaiNhanVien() const override {
        return "Quan ly";
    }
};

int main() {
    vector<unique_ptr<Nguoi> > ds;
    int n;

    cout << "Nhap so nhan vien: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int loai;
        cout << "\n1. San xuat  2. Van phong  3. Quan ly\n";
        cout << "Chon loai nhan vien thu " << i + 1 << ": ";
        cin >> loai;

        unique_ptr<Nguoi> nhanVien;
        if (loai == 1) {
            nhanVien.reset(new NhanVienSanXuat());
        } else if (loai == 2) {
            nhanVien.reset(new NhanVienVanPhong());
        } else {
            nhanVien.reset(new QuanLy());
        }

        nhanVien->nhap();
        ds.push_back(move(nhanVien));
    }

    cout << "\n===== BANG LUONG =====\n";
    for (size_t i = 0; i < ds.size(); i++) {
        cout << "\nNhan vien " << i + 1 << ":\n";
        ds[i]->xuat();
    }

    return 0;
}
