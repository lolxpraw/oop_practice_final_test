#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

class Geometry {
public:
    virtual void nhap() = 0;
    virtual double dienTich() const = 0;
    virtual string ten() const = 0;
    virtual ~Geometry() {}
};

class TamGiac : public Geometry {
private:
    double a, b, c;

public:
    void nhap() override {
        cout << "Nhap 3 canh tam giac: ";
        cin >> a >> b >> c;
    }

    double dienTich() const override {
        if (a + b <= c || a + c <= b || b + c <= a) {
            return 0;
        }

        double p = (a + b + c) / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }

    string ten() const override {
        return "Tam giac";
    }
};

class TuGiac : public Geometry {};

class HinhChuNhat : public TuGiac {
private:
    double dai, rong;

public:
    void nhap() override {
        cout << "Nhap chieu dai va chieu rong: ";
        cin >> dai >> rong;
    }

    double dienTich() const override {
        return dai * rong;
    }

    string ten() const override {
        return "Hinh chu nhat";
    }
};

class HinhVuong : public TuGiac {
private:
    double canh;

public:
    void nhap() override {
        cout << "Nhap canh hinh vuong: ";
        cin >> canh;
    }

    double dienTich() const override {
        return canh * canh;
    }

    string ten() const override {
        return "Hinh vuong";
    }
};

int main() {
    TamGiac tamGiac;
    HinhChuNhat hinhChuNhat;
    HinhVuong hinhVuong;
    Geometry* ds[] = {&tamGiac, &hinhChuNhat, &hinhVuong};

    for (Geometry* hinh : ds) {
        cout << "\nNhap " << hinh->ten() << ":\n";
        hinh->nhap();
    }

    cout << fixed << setprecision(2);
    cout << "\n===== DIEN TICH =====\n";
    for (Geometry* hinh : ds) {
        cout << hinh->ten() << ": " << hinh->dienTich() << endl;
    }

    return 0;
}
