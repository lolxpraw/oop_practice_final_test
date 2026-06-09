#include <iostream>
#include <string>
using namespace std;

class HangHoa {
private:
    string tenHang;
    string maHang;
    string nhanHieu;
    double giaBan;
    double giaMua;
    int soLuong;

public:
    HangHoa() {
        tenHang = "";
        maHang = "";
        nhanHieu = "";
        giaBan = giaMua = 0;
        soLuong = 0;
    }

    HangHoa(string ten, string ma, string nhan, double ban, double mua, int sl) {
        tenHang = ten;
        maHang = ma;
        nhanHieu = nhan;
        giaBan = ban;
        giaMua = mua;
        soLuong = sl;
    }

    void nhap() {
        cout << "Nhap ten hang: ";
        cin >> ws;
        getline(cin, tenHang);

        cout << "Nhap ma hang: ";
        getline(cin, maHang);

        cout << "Nhap nhan hieu: ";
        getline(cin, nhanHieu);

        cout << "Nhap gia ban: ";
        cin >> giaBan;

        cout << "Nhap gia mua: ";
        cin >> giaMua;

        cout << "Nhap so luong: ";
        cin >> soLuong;
    }

    void xuat() {
        cout << "Ten hang: " << tenHang << endl;
        cout << "Ma hang: " << maHang << endl;
        cout << "Nhan hieu: " << nhanHieu << endl;
        cout << "Gia ban: " << giaBan << endl;
        cout << "Gia mua: " << giaMua << endl;
        cout << "So luong: " << soLuong << endl;
    }

    void nhapHang(int soLuongNhap) {
        if (soLuongNhap > 0) {
            soLuong += soLuongNhap;
        }
    }

    void banHang(int soLuongBan) {
        if (soLuongBan <= 0) {
            return;
        }

        if (soLuongBan > soLuong) {
            cout << "Khong du hang de ban!\n";
        } else {
            soLuong -= soLuongBan;
        }
    }

    void tangGia(double soTien) {
        if (soTien > 0) {
            giaBan += soTien;
        }
    }

    void giamGia(double soTien) {
        if (soTien > 0) {
            giaBan -= soTien;
            if (giaBan < 0) {
                giaBan = 0;
            }
        }
    }
};

class CuaHang {
private:
    HangHoa ds[3];

public:
    CuaHang() {
        ds[0] = HangHoa("Dau an", "DA01", "Tuong An", 50000, 42000, 20);
        ds[1] = HangHoa("Bia", "BIA01", "Heineken", 25000, 19000, 50);
        ds[2] = HangHoa("Nuoc ngot", "NN01", "Coca Cola", 12000, 9000, 80);
    }

    void nhapLaiDanhSach() {
        for (int i = 0; i < 3; i++) {
            cout << "\nNhap mat hang thu " << i + 1 << ":\n";
            ds[i].nhap();
        }
    }

    void inDanhSach() {
        cout << "\n===== DANH SACH MAT HANG =====\n";
        for (int i = 0; i < 3; i++) {
            cout << "\nMat hang thu " << i + 1 << ":\n";
            ds[i].xuat();
        }
    }

    void thaoTacMatHang(int viTri) {
        if (viTri < 0 || viTri >= 3) {
            cout << "Vi tri mat hang khong hop le!\n";
            return;
        }

        int chon;
        double gia;
        int soLuong;

        cout << "1. Nhap hang\n";
        cout << "2. Ban hang\n";
        cout << "3. Tang gia\n";
        cout << "4. Giam gia\n";
        cout << "Chon thao tac: ";
        cin >> chon;

        switch (chon) {
        case 1:
            cout << "Nhap so luong can nhap: ";
            cin >> soLuong;
            ds[viTri].nhapHang(soLuong);
            break;
        case 2:
            cout << "Nhap so luong can ban: ";
            cin >> soLuong;
            ds[viTri].banHang(soLuong);
            break;
        case 3:
            cout << "Nhap so tien tang: ";
            cin >> gia;
            ds[viTri].tangGia(gia);
            break;
        case 4:
            cout << "Nhap so tien giam: ";
            cin >> gia;
            ds[viTri].giamGia(gia);
            break;
        default:
            cout << "Thao tac khong hop le!\n";
        }
    }
};

int main() {
    CuaHang cuaHang;
    int chon;

    do {
        cout << "\n===== QUAN LY HANG HOA =====\n";
        cout << "1. Nhap lai danh sach mat hang\n";
        cout << "2. In danh sach mat hang\n";
        cout << "3. Thao tac voi mot mat hang\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> chon;

        if (chon == 1) {
            cuaHang.nhapLaiDanhSach();
        } else if (chon == 2) {
            cuaHang.inDanhSach();
        } else if (chon == 3) {
            int viTri;
            cout << "Nhap vi tri mat hang (1-3): ";
            cin >> viTri;
            cuaHang.thaoTacMatHang(viTri - 1);
        }
    } while (chon != 0);

    return 0;
}
