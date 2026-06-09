#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

struct Point {
    double x, y;

    void nhap() {
        cout << "Nhap x y: ";
        cin >> x >> y;
    }

    void xuat() const {
        cout << "(" << x << ", " << y << ")";
    }

    bool operator==(const Point& other) const {
        return fabs(x - other.x) < 1e-9 && fabs(y - other.y) < 1e-9;
    }
};

class Polyline {
private:
    vector<Point> points;

public:
    Polyline() {}
    Polyline(const vector<Point>& points) : points(points) {}

    void hienThi() const {
        cout << "Polyline: ";
        for (size_t i = 0; i < points.size(); i++) {
            points[i].xuat();
            if (i + 1 < points.size()) {
                cout << " -> ";
            }
        }
        cout << endl;
    }
};

class Multipoint {
private:
    vector<Point> points;

public:
    void nhap() {
        int n;
        cout << "Nhap so diem: ";
        cin >> n;
        points.resize(n);

        for (int i = 0; i < n; i++) {
            cout << "Diem " << i << ": ";
            points[i].nhap();
        }
    }

    void hienThi() const {
        cout << "Multipoint: ";
        for (size_t i = 0; i < points.size(); i++) {
            points[i].xuat();
            cout << " ";
        }
        cout << endl;
    }

    void themDiem(const Point& point) {
        points.push_back(point);
    }

    void xoaDiem(int index) {
        if (index < 0 || index >= (int)points.size()) {
            cout << "Vi tri khong hop le.\n";
            return;
        }

        points.erase(points.begin() + index);
    }

    const vector<Point>& layDanhSachDiem() const {
        return points;
    }

    operator Polyline() const {
        return Polyline(points);
    }
};

class Polygon {
private:
    vector<Point> points;

public:
    Polygon(const vector<Point>& inputPoints = vector<Point>()) {
        points = inputPoints;
        if (!points.empty() && !(points.front() == points.back())) {
            points.push_back(points.front());
        }
    }

    void hienThi() const {
        cout << "Polygon: ";
        for (size_t i = 0; i < points.size(); i++) {
            points[i].xuat();
            if (i + 1 < points.size()) {
                cout << " -> ";
            }
        }
        cout << endl;
    }
};

int main() {
    Multipoint multipoint;
    multipoint.nhap();

    cout << "\nDanh sach vua nhap:\n";
    multipoint.hienThi();

    Point point;
    cout << "\nNhap diem can them:\n";
    point.nhap();
    multipoint.themDiem(point);

    int index;
    cout << "Nhap vi tri can xoa: ";
    cin >> index;
    multipoint.xoaDiem(index);

    cout << "\nSau khi cap nhat:\n";
    multipoint.hienThi();

    Polyline polyline = multipoint;
    Polygon polygon(multipoint.layDanhSachDiem());

    polyline.hienThi();
    polygon.hienThi();

    return 0;
}
