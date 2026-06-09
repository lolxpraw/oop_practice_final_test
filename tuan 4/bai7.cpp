#include <iostream>
#include <string>
using namespace std;

class PhuongTien {
protected:
    string mauSac;
    double chieuDai, chieuRong;
    int soBanhXe;

public:
    PhuongTien(int soBanhXe = 0) {
        this->soBanhXe = soBanhXe;
        chieuDai = chieuRong = 0;
    }

    virtual void nhap() {
        cout << "Nhap mau sac: ";
        cin >> ws;
        getline(cin, mauSac);
        cout << "Nhap chieu dai: ";
        cin >> chieuDai;
        cout << "Nhap chieu rong: ";
        cin >> chieuRong;
    }

    virtual void xuat() const {
        cout << "Mau sac: " << mauSac << endl;
        cout << "Kich thuoc: " << chieuDai << " x " << chieuRong << endl;
        cout << "So banh xe: " << soBanhXe << endl;
    }

    virtual void chuyenDong() const = 0;
    virtual ~PhuongTien() {}
};

class XeMay : public PhuongTien {
public:
    XeMay() : PhuongTien(2) {}

    void chuyenDong() const override {
        cout << "Xe may chuyen dong bang 2 banh.\n";
    }
};

class XeHoi : public PhuongTien {
public:
    XeHoi() : PhuongTien(4) {}

    void chuyenDong() const override {
        cout << "Xe hoi chuyen dong bang 4 banh.\n";
    }
};

class XeDap : public PhuongTien {
public:
    XeDap() : PhuongTien(2) {}

    void chuyenDong() const override {
        cout << "Xe dap chuyen dong bang 2 banh.\n";
    }
};

int main() {
    XeMay xeMay;
    XeHoi xeHoi;
    XeDap xeDap;
    PhuongTien* ds[] = {&xeMay, &xeHoi, &xeDap};
    string ten[] = {"xe may", "xe hoi", "xe dap"};

    for (int i = 0; i < 3; i++) {
        cout << "\nNhap thong tin " << ten[i] << ":\n";
        ds[i]->nhap();
    }

    cout << "\n===== DANH SACH PHUONG TIEN =====\n";
    for (int i = 0; i < 3; i++) {
        cout << "\n" << ten[i] << ":\n";
        ds[i]->xuat();
        ds[i]->chuyenDong();
    }

    return 0;
}
