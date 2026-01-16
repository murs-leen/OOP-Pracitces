//#include<iostream>
//#include<Windows.h>
//using namespace std;
//class Matrix {
//public:
//	int** arr2d;
//	int row, col;
//	Matrix();
//	Matrix(int, int);
//	void input();
//	void allocateMemory();
//	void addMatrix(const Matrix&, const Matrix&);
//	void cpyMatrix(const Matrix&);
//	void display();
//	~Matrix();
//};
//Matrix::Matrix() {
//	row = 2;
//	col = 3;
//	allocateMemory();
//	for (int i = 0; i < row; ++i) {
//		for (int j = 0; j < col; ++j) {
//			arr2d[i][j] = 1;
//		}
//	}
//}
//Matrix::Matrix(int row, int col)
//{
//	this->row = row;
//	this->col = col;
//	allocateMemory();
//}
//void Matrix::allocateMemory() {
//	arr2d = new int* [row];
//	for (int i = 0; i < row; ++i) {
//		arr2d[i] = new int[col];
//	}
//}
//void Matrix::input() {
//	cout << "Enter " << row << " X " << col << " matrix : " << endl;
//	for (int i = 0; i < row; ++i) {
//		for (int j = 0; j < col; ++j) {
//			cin >> arr2d[i][j];
//		}
//	}
//}
//void Matrix::addMatrix(const Matrix& A, const Matrix& B) {
//	for (int i = 0; i < row; ++i) {
//		for (int j = 0; j < col; ++j) {
//			this->arr2d[i][j] = A.arr2d[i][j] + B.arr2d[i][j];
//		}
//	}
//}
//void Matrix::cpyMatrix(const Matrix& S) {
//	for (int i = 0; i < row; ++i) {
//		for (int j = 0; j < col; ++j) {
//			arr2d[i][j] = S.arr2d[i][j];
//		}
//	}
//}
//void Matrix::display() {
//	cout << "Output: " << endl;
//	for (int i = 0; i < row; ++i) {
//		for (int j = 0; j < col; ++j) {
//			cout << arr2d[i][j] << ' ';
//		}
//		cout << endl;
//	}
//}
//Matrix::~Matrix() {
//	for (int i = 0; i < row; ++i) {
//		delete[] arr2d[i];
//	}
//	delete[] arr2d;
//}
//int main() {
//	Matrix* arr = new Matrix[4];
//	arr[1] = Matrix(2, 3);
//	arr[1].input();
//	arr[2].addMatrix(arr[0], arr[1]);
//	arr[3].cpyMatrix(arr[2]);
//
//	for (int i = 0; i < 4; ++i) {
//		arr[i].display();
//		cout << endl;
//	}
//	delete[] arr;
//	return 0;
//}