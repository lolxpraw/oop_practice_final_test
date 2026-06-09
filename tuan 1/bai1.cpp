#include <iostream>
using namespace std;

class Matrix {
private:
    int rows, cols;
    int **a;

public:
    Matrix() {
        rows = cols = 0;
        a = NULL;
    }

    Matrix(int r, int c) {
        rows = r;
        cols = c;

        a = new int*[rows];
        for (int i = 0; i < rows; i++) {
            a[i] = new int[cols];
        }
    }

    ~Matrix() {
        if (a != NULL) {
            for (int i = 0; i < rows; i++) {
                delete[] a[i];
            }
            delete[] a;
        }
    }

    void input() {
        cout << "Nhap so dong: ";
        cin >> rows;
        cout << "Nhap so cot: ";
        cin >> cols;

        a = new int*[rows];
        for (int i = 0; i < rows; i++) {
            a[i] = new int[cols];
        }

        cout << "Nhap cac phan tu ma tran:\n";
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cout << "a[" << i << "][" << j << "] = ";
                cin >> a[i][j];
            }
        }
    }

    void output() const {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cout << a[i][j] << "\t";
            }
            cout << endl;
        }
    }

    Matrix add(const Matrix& other) const {
        Matrix result(rows, cols);

        if (rows != other.rows || cols != other.cols) {
            cout << "Khong the cong hai ma tran khac kich thuoc!\n";
            return result;
        }

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                result.a[i][j] = a[i][j] + other.a[i][j];
            }
        }

        return result;
    }

    Matrix& operator=(const Matrix& other) {
        if (this == &other) {
            return *this;
        }

        if (a != NULL) {
            for (int i = 0; i < rows; i++) {
                delete[] a[i];
            }
            delete[] a;
        }

        rows = other.rows;
        cols = other.cols;

        a = new int*[rows];
        for (int i = 0; i < rows; i++) {
            a[i] = new int[cols];
        }

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                a[i][j] = other.a[i][j];
            }
        }

        return *this;
    }

    Matrix(const Matrix& other) {
        rows = other.rows;
        cols = other.cols;

        a = new int*[rows];
        for (int i = 0; i < rows; i++) {
            a[i] = new int[cols];
        }

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                a[i][j] = other.a[i][j];
            }
        }
    }
};

int main() {
    Matrix A, B, C;

    cout << "Nhap ma tran A:\n";
    A.input();

    cout << "\nNhap ma tran B:\n";
    B.input();

    cout << "\nMa tran A:\n";
    A.output();

    cout << "\nMa tran B:\n";
    B.output();

    C = A.add(B);

    cout << "\nTong hai ma tran:\n";
    C.output();

    return 0;
}