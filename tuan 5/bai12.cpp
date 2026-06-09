#include <iostream>
#include <string>
using namespace std;

class PhuongTienGiaoThong {
protected:
    string hangSanXuat;
    string tenPhuongTien;
    int namSanXuat;
    double vanTocToiDa;

public:
    PhuongTienGiaoThong(string hangSanXuat = "", string tenPhuongTien = "",
                        int namSanXuat = 0, double vanTocToiDa = 0) {
        this->hangSanXuat = hangSanXuat;
        this->tenPhuongTien = tenPhuongTien;
        this->namSanXuat = namSanXuat;
        this->vanTocToiDa = vanTocToiDa;
    }

    virtual ~PhuongTienGiaoThong() {}

    virtual void nhap() {
        cout << "Nhap hang san xuat: ";
        cin >> ws;
        getline(cin, hangSanXuat);
        cout << "Nhap ten phuong tien: ";
        getline(cin, tenPhuongTien);
        cout << "Nhap nam san xuat: ";
        cin >> namSanXuat;
        cout << "Nhap van toc toi da: ";
        cin >> vanTocToiDa;
    }

    virtual void xuat() const {
        cout << "Hang san xuat: " << hangSanXuat << endl;
        cout << "Ten phuong tien: " << tenPhuongTien << endl;
        cout << "Nam san xuat: " << namSanXuat << endl;
        cout << "Van toc toi da: " << vanTocToiDa << endl;
    }
};

class Oto : public PhuongTienGiaoThong {
private:
    int soChoNgoi;
    string kieuDongCo;

public:
    Oto(string hangSanXuat = "", string tenPhuongTien = "", int namSanXuat = 0,
        double vanTocToiDa = 0, int soChoNgoi = 0, string kieuDongCo = "")
        : PhuongTienGiaoThong(hangSanXuat, tenPhuongTien, namSanXuat, vanTocToiDa) {
        this->soChoNgoi = soChoNgoi;
        this->kieuDongCo = kieuDongCo;
    }

    ~Oto() override {}

    void nhap() override {
        PhuongTienGiaoThong::nhap();
        cout << "Nhap so cho ngoi: ";
        cin >> soChoNgoi;
        cout << "Nhap kieu dong co: ";
        cin >> ws;
        getline(cin, kieuDongCo);
    }

    void xuat() const override {
        PhuongTienGiaoThong::xuat();
        cout << "So cho ngoi: " << soChoNgoi << endl;
        cout << "Kieu dong co: " << kieuDongCo << endl;
    }
};

class List {
private:
    struct Node {
        PhuongTienGiaoThong* data;
        Node* next;

        Node(PhuongTienGiaoThong* data) : data(data), next(NULL) {}
    };

    Node* head;

public:
    List() : head(NULL) {}

    ~List() {
        xoaHet();
    }

    void themCuoi(PhuongTienGiaoThong* phuongTien) {
        Node* node = new Node(phuongTien);
        if (head == NULL) {
            head = node;
            return;
        }

        Node* p = head;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = node;
    }

    void nhapDanhSach() {
        int n;
        cout << "Nhap so phuong tien: ";
        cin >> n;

        for (int i = 0; i < n; i++) {
            int loai;
            cout << "\n1. Phuong tien giao thong  2. Oto\n";
            cout << "Chon loai thu " << i + 1 << ": ";
            cin >> loai;

            PhuongTienGiaoThong* phuongTien;
            if (loai == 2) {
                phuongTien = new Oto();
            } else {
                phuongTien = new PhuongTienGiaoThong();
            }

            phuongTien->nhap();
            themCuoi(phuongTien);
        }
    }

    void xuatDanhSach() const {
        if (head == NULL) {
            cout << "Danh sach rong.\n";
            return;
        }

        int i = 1;
        for (Node* p = head; p != NULL; p = p->next) {
            cout << "\nPhuong tien " << i++ << ":\n";
            p->data->xuat();
        }
    }

    void xoaHet() {
        while (head != NULL) {
            Node* deleted = head;
            head = head->next;
            delete deleted->data;
            delete deleted;
        }
    }
};

int main() {
    List list;
    list.nhapDanhSach();

    cout << "\n===== DANH SACH PHUONG TIEN =====\n";
    list.xuatDanhSach();

    return 0;
}
