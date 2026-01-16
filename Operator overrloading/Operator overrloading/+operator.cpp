//#include <iostream>
//using namespace std;
//
//class Matrix {
//    int rows, cols;
//    int** data;
//
//public:
//    // Constructor to allocate memory and initialize elements to 0
//    Matrix(int r, int c) {
//        this->rows = r;
//        this->cols = c;
//        data = new int* [rows];
//        for (int i = 0; i < rows; ++i) {
//            *(data + i) = new int[cols];
//        }
//        for (int i = 0; i < rows; ++i) {
//            for (int j = 0; j < cols; ++j) {
//                *(*(data + i) + j) = 0; // data[i][j]
//            }
//        }
//    }
//
//    // Destructor to free memory
//    ~Matrix() {
//        for (int i = 0; i < rows; ++i)
//        {
//            if (data[i]) {
//                delete[] data[i];
//                data[i] = nullptr;
//            }
//        }
//        if (data)
//            delete[] data;
//        data = nullptr;
//    }
//
//    // Copy constructor (deep copy)
//    Matrix(const Matrix& other) {
//        data = new int* [rows];
//        for (int i = 0; i < rows; ++i)
//            *(data + i) = new int[cols];
//        for (int i = 0; i < rows; ++i) {
//            for (int j = 0; j < cols; ++j) {
//                *(*(data + i) + j) = other.data[i][j];
//            }
//        }
//    }
//
//    // Assignment operator (deep copy)
//    Matrix& operator=(const Matrix& other) {
//        if (this != &other) {
//            for (int i = 0; i < rows; ++i) {
//                if (this->data[i]) {
//                    delete[] this->data[i];
//                }
//            }
//            if (data)
//                delete[] this->data;
//
//              this->data = new int* [rows];
//        for (int i = 0; i < rows; ++i)
//            *(this->data + i) = new int[cols];
//        for (int i = 0; i < rows; ++i) {
//            for (int j = 0; j < cols; ++j) {
//                *(*(this->data + i) + j) = other.data[i][j];
//            }
//            }
//        }
//        return *this;
//    }
//
//    // Input function to enter elements
//    void input() {
//        for (int i = 0; i < rows; ++i) {
//            for (int j = 0; j < cols; ++j) {
//                cin >> data[i][j];
//            }
//        }
//    }
//
//    // Display function
//    void display() const {
//        for (int i = 0; i < rows; ++i) {
//            for (int j = 0; j < cols; ++j) {
//                cout << data[i][j] << " ";
//            }
//        }
//    }
//
//    // TODO: Overload + operator to add two matrices
//    // Matrix operator+(const Matrix& other);
//    Matrix operator+(const Matrix& other) {
//        Matrix temp(rows, cols);
//        for (int i = 0; i < rows; ++i) {
//            for (int j = 0; j < cols; ++j) {
//                temp.data[i][j] = this->data[i][j] + other.data[i][j];
//            }
//        }
//        return temp;
//    }
//};
//
//int main() {
//    Matrix m1(2, 2), m2(2, 2);
//    cout << "Enter matrix 1:\n";
//    m1.input();
//    cout << "Enter matrix 2:\n";
//    m2.input();
//
//    Matrix m3 = m1 + m2; // Your overloaded operator+ must handle this
//    cout << "Result of m1 + m2:\n";
//    m3.display();
//
//    return 0;
//}
