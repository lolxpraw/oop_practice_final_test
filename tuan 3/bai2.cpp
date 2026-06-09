#include <iostream>
using namespace std;

class PhanSo {
private:
    int tuSo;
    int mauSo;

public:
    PhanSo() {
        tuSo = 0;
        mauSo = 1;
    }

    PhanSo(int tu, int mau) {
        tuSo = tu;
        if (mau == 0) {
            mauSo = 1;
        } else {
            mauSo = mau;
        }
    }

    void nhap() {
        cout << "Nhap tu so: ";
        cin >> tuSo;

        do {
            cout << "Nhap mau so: ";
            cin >> mauSo;

            if (mauSo == 0) {
                cout << "Mau so khong duoc bang 0. Nhap lai!\n";
            }
        } while (mauSo == 0);
    }

    void xuat() {
        if (mauSo == 1) {
            cout << tuSo;
        } else {
            cout << tuSo << "/" << mauSo;
        }
    }

    int ucln(int a, int b) {
        if (a < 0) a = -a;
        if (b < 0) b = -b;

        while (b != 0) {
            int r = a % b;
            a = b;
            b = r;
        }

        return a;
    }

    void rutGon() {
        int u = ucln(tuSo, mauSo);

        tuSo = tuSo / u;
        mauSo = mauSo / u;

        if (mauSo < 0) {
            tuSo = -tuSo;
            mauSo = -mauSo;
        }
    }

    PhanSo cong(PhanSo ps) {
        PhanSo kq;

        kq.tuSo = tuSo * ps.mauSo + ps.tuSo * mauSo;
        kq.mauSo = mauSo * ps.mauSo;

        kq.rutGon();
        return kq;
    }

    PhanSo tru(PhanSo ps) {
        PhanSo kq;

        kq.tuSo = tuSo * ps.mauSo - ps.tuSo * mauSo;
        kq.mauSo = mauSo * ps.mauSo;

        kq.rutGon();
        return kq;
    }

    PhanSo nhan(PhanSo ps) {
        PhanSo kq;

        kq.tuSo = tuSo * ps.tuSo;
        kq.mauSo = mauSo * ps.mauSo;

        kq.rutGon();
        return kq;
    }

    PhanSo chia(PhanSo ps) {
        PhanSo kq;

        if (ps.tuSo == 0) {
            cout << "Khong the chia cho phan so co tu so bang 0!\n";
            return PhanSo();
        }

        kq.tuSo = tuSo * ps.mauSo;
        kq.mauSo = mauSo * ps.tuSo;

        kq.rutGon();
        return kq;
    }
};

int main() {
    PhanSo a, b, kq;

    cout << "Nhap phan so thu nhat:\n";
    a.nhap();

    cout << "\nNhap phan so thu hai:\n";
    b.nhap();

    cout << "\nPhan so thu nhat: ";
    a.xuat();

    cout << "\nPhan so thu hai: ";
    b.xuat();

    kq = a.cong(b);
    cout << "\n\nTong hai phan so: ";
    kq.xuat();

    kq = a.tru(b);
    cout << "\nHieu hai phan so: ";
    kq.xuat();

    kq = a.nhan(b);
    cout << "\nTich hai phan so: ";
    kq.xuat();

    kq = a.chia(b);
    cout << "\nThuong hai phan so: ";
    kq.xuat();

    return 0;
}