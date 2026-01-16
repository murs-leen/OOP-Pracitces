#include<iostream>
using namespace std;

class Matrix {
	 int col;
	 int row;
	 int** arr;
public:

	Matrix() :col(3), row(2) {
		arr = new int* [row];
		for (int i = 0; i < 2; ++i) {
			arr[i] = new int[col];
			for (int j = 0; j < 3; ++j) {
				arr[i][j] = 1;
			}
			cout << "Default constructor called" << endl;
		}
	}
	Matrix(const int nrows, const int ncols) :row(nrows), col(ncols) {
		arr = new int* [nrows];
		for (int i = 0; i < 2; ++i)
			arr[i] = new int[ncols];
		arr[nrows][ncols];
	}
	void inputData() {
		for (int i = 0; i < row; ++i) {
			for (int j = 0; j < col; ++j) {
				cin >> arr[i][j];
			}
		}
	}

};

int main() {
	Matrix obj;
	Matrix* mArr = new Matrix[4];

}