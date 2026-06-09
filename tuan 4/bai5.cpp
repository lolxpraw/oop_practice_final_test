#include <iomanip>
#include <iostream>
using namespace std;

class SoPhuc {
private:
    double thuc, ao;

public:
    SoPhuc(double thuc = 0, double ao = 0) : thuc(thuc), ao(ao) {}

    void nhap() {
        cout << "Nhap phan thuc: ";
        cin >> thuc;
        cout << "Nhap phan ao: ";
        cin >> ao;
    }

    void xuat() const {
        cout << fixed << setprecision(2) << thuc;
        if (ao >= 0) {
            cout << " + " << ao << "i";
        } else {
            cout << " - " << -ao << "i";
        }
    }

    SoPhuc operator+(const SoPhuc& other) const {
        return SoPhuc(thuc + other.thuc, ao + other.ao);
    }

    SoPhuc operator-(const SoPhuc& other) const {
        return SoPhuc(thuc - other.thuc, ao - other.ao);
    }

    SoPhuc operator*(const SoPhuc& other) const {
        return SoPhuc(thuc * other.thuc - ao * other.ao,
                      thuc * other.ao + ao * other.thuc);
    }

    operator double() const {
        return thuc;
    }
};

int main() {
    SoPhuc a, b;

    cout << "Nhap so phuc thu nhat:\n";
    a.nhap();
    cout << "\nNhap so phuc thu hai:\n";
    b.nhap();

    cout << "\nTong: ";
    (a + b).xuat();

    cout << "\nHieu: ";
    (a - b).xuat();

    cout << "\nTich: ";
    (a * b).xuat();

    double x = a;
    SoPhuc c = 5.0;

    cout << "\n\nEp so phuc a sang double lay phan thuc: " << x;
    cout << "\nEp so thuc 5.0 sang so phuc: ";
    c.xuat();

    return 0;
}
