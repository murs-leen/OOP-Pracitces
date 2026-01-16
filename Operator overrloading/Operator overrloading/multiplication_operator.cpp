//#include <iostream>
//using namespace std;
//
//class Matrix {
//    int rows, cols;
//    int** data;
//
//public:
//    Matrix() {};
//    Matrix(int r, int c) {
//        rows = r;
//        cols = c;
//        data = new int* [rows];
//        for (int i = 0; i < rows; ++i)
//            data[i] = new int[cols];
//        // initialize to zero
//        for (int i = 0; i < rows; ++i)
//            for (int j = 0; j < cols; ++j)
//                data[i][j] = 0;
//    }
//
//    void input() {
//        cout << "Enter elements (" << rows << "x" << cols << "):\n";
//        for (int i = 0; i < rows; ++i)
//            for (int j = 0; j < cols; ++j)
//                cin >> data[i][j];
//    }
//
//    void display() const {
//        for (int i = 0; i < rows; ++i) {
//            for (int j = 0; j < cols; ++j)
//                cout << data[i][j] << " ";
//            cout << endl;
//        }
//    }
//
//    // Write operator* overload here for matrix multiplication
//    Matrix operator*(const Matrix& other) 
//    {
//        if (this->cols != other.rows) {
//            cout << "Matrix can't be multiplied:(" << endl;
//            exit(1);
//        }
//            Matrix resultantMatrix(this->rows, other.cols);
//            for (int i = 0; i < this->rows; ++i) {
//                for (int j = 0; j < other.cols; ++j) {
//                    for (int k = 0; k < other.rows; ++k) {
//                        resultantMatrix.data[i][j] += this->data[i][k] * other.data[k][j];
//                    }
//                }
//            }
//        return resultantMatrix;
//    }
//    //copy constructor
//    Matrix(const Matrix& other) {
//        this->rows = other.rows;
//        this->cols = other.cols;
//        this->data = new int* [other.rows];
//        for (int i = 0; i < other.rows; ++i) {
//            *(data + i) = new int[other.cols];
//        }
//        for (int i = 0; i < other.rows; ++i) {
//            for (int j = 0; j < other.cols; ++j) {
//                data[i][j] = other.data[i][j];
//            }
//        }
//    }
//    ~Matrix() {
//        for (int i = 0; i < rows; ++i)
//            delete[] data[i];
//        delete[] data;
//    }
//};
//int main() {
//    Matrix m1(3, 3);
//    Matrix m2(3, 3);
//    Matrix m3 = m1 * m2;// Matrix m3(m1 + m2)
//}