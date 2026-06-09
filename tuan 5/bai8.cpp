#include <iostream>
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
};

class ListPoints {
private:
    struct Node {
        Point data;
        Node* next;

        Node(const Point& data) : data(data), next(NULL) {}
    };

    Node* head;
    Node* current;

public:
    ListPoints() : head(NULL), current(NULL) {}

    ~ListPoints() {
        xoaHet();
    }

    void duyet() const {
        if (head == NULL) {
            cout << "Danh sach rong.\n";
            return;
        }

        int i = 0;
        for (Node* p = head; p != NULL; p = p->next) {
            cout << i++ << ". ";
            p->data.xuat();
            if (p == current) {
                cout << " <- hien tai";
            }
            cout << endl;
        }
    }

    void themDau(const Point& point) {
        Node* node = new Node(point);
        node->next = head;
        head = current = node;
    }

    void chonViTri(int index) {
        current = head;
        for (int i = 0; current != NULL && i < index; i++) {
            current = current->next;
        }

        if (current == NULL) {
            cout << "Vi tri khong hop le.\n";
        }
    }

    void themTaiHienTai(const Point& point) {
        if (current == NULL) {
            themDau(point);
            return;
        }

        Node* node = new Node(point);
        node->next = current->next;
        current->next = node;
        current = node;
    }

    void xoaHienTai() {
        if (current == NULL) {
            cout << "Khong co vi tri hien tai.\n";
            return;
        }

        Node* deleted = current;
        if (current == head) {
            head = head->next;
            current = head;
        } else {
            Node* prev = head;
            while (prev != NULL && prev->next != current) {
                prev = prev->next;
            }

            if (prev != NULL) {
                prev->next = current->next;
                current = prev->next != NULL ? prev->next : head;
            }
        }

        delete deleted;
    }

    void xoaHet() {
        while (head != NULL) {
            Node* deleted = head;
            head = head->next;
            delete deleted;
        }
        current = NULL;
    }
};

int main() {
    ListPoints list;
    int choice;

    do {
        cout << "\n===== LIST POINTS =====\n";
        cout << "1. Duyet danh sach\n";
        cout << "2. Them vao dau\n";
        cout << "3. Chon vi tri hien tai\n";
        cout << "4. Them sau vi tri hien tai\n";
        cout << "5. Xoa vi tri hien tai\n";
        cout << "6. Xoa toan bo danh sach\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        Point point;
        int index;
        switch (choice) {
        case 1:
            list.duyet();
            break;
        case 2:
            point.nhap();
            list.themDau(point);
            break;
        case 3:
            cout << "Nhap vi tri: ";
            cin >> index;
            list.chonViTri(index);
            break;
        case 4:
            point.nhap();
            list.themTaiHienTai(point);
            break;
        case 5:
            list.xoaHienTai();
            break;
        case 6:
            list.xoaHet();
            break;
        }
    } while (choice != 0);

    return 0;
}
