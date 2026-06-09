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

    friend Matrix add(const Matrix& m1, const Matrix& m2);
};

Matrix add(const Matrix& m1, const Matrix& m2) {
    Matrix result(m1.rows, m1.cols);

    if (m1.rows != m2.rows || m1.cols != m2.cols) {
        cout << "Khong the cong hai ma tran khac kich thuoc!\n";
        return result;
    }

    for (int i = 0; i < m1.rows; i++) {
        for (int j = 0; j < m1.cols; j++) {
            result.a[i][j] = m1.a[i][j] + m2.a[i][j];
        }
    }

    return result;
}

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

    C = add(A, B);

    cout << "\nTong hai ma tran:\n";
    C.output();

    return 0;
}