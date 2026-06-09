#include <iostream>
using namespace std;

class CTime {
private:
    int gio;
    int phut;
    int giay;

    void chuanHoa() {
        int tongGiay = gio * 3600 + phut * 60 + giay;
        int motNgay = 24 * 3600;

        tongGiay = tongGiay % motNgay;
        if (tongGiay < 0) {
            tongGiay += motNgay;
        }

        gio = tongGiay / 3600;
        tongGiay %= 3600;
        phut = tongGiay / 60;
        giay = tongGiay % 60;
    }

public:
    CTime() {
        gio = phut = giay = 0;
    }

    CTime(int h, int m, int s) {
        gio = h;
        phut = m;
        giay = s;
        chuanHoa();
    }

    void nhap() {
        cout << "Nhap gio: ";
        cin >> gio;
        cout << "Nhap phut: ";
        cin >> phut;
        cout << "Nhap giay: ";
        cin >> giay;
        chuanHoa();
    }

    void xuat() {
        if (gio < 10) cout << "0";
        cout << gio << ":";

        if (phut < 10) cout << "0";
        cout << phut << ":";

        if (giay < 10) cout << "0";
        cout << giay;
    }

    CTime congGiay(int soGiay) {
        CTime kq(gio, phut, giay + soGiay);
        return kq;
    }

    CTime truGiay(int soGiay) {
        CTime kq(gio, phut, giay - soGiay);
        return kq;
    }
};

int main() {
    CTime thoiDiem, kq;
    int soGiay;

    cout << "Nhap thoi diem:\n";
    thoiDiem.nhap();

    cout << "\nThoi diem vua nhap: ";
    thoiDiem.xuat();

    cout << "\n\nNhap so giay can cong: ";
    cin >> soGiay;
    kq = thoiDiem.congGiay(soGiay);
    cout << "Sau khi cong: ";
    kq.xuat();

    cout << "\n\nNhap so giay can tru: ";
    cin >> soGiay;
    kq = thoiDiem.truGiay(soGiay);
    cout << "Sau khi tru: ";
    kq.xuat();

    return 0;
}
