//#include<iostream>
//#include<iomanip>
//using namespace std;
//
//int main()
//{
//	void fill(int** p, int, int);
//	void print(int** p, int rowSize, int columnSize);
//	int** board, rows, cols;
//	cout << "Enter rows and columns;";
//	cin >> rows >> cols;
//	board = new int*[rows];
//	for (int i = 0; i < rows; ++i)
//	{
//		*(board + i) = new int[cols];
//	}
//	fill(board, rows, cols);
//	print(board,  rows,  cols);
//}
//void fill(int** p, int rows, int cols)
//{
//	for (int i = 0; i < rows; ++i)
//	{
//		cout << "Enter " << cols << " values for row " << i << ": ";
//		for (int j = 0; j < cols; ++j)
//			cin >> *(*(p + i) + j); // *(p + i) == p[i] and *(p + j)
//		cout << endl;
//	}
//}
//void print(int** p, int rowSize, int columnSize)
//{
//	for (int row = 0; row < rowSize; row++)
//	{
//		for (int col = 0; col < columnSize; col++)
//			cout << setw(5) << p[row][col];
//		cout << endl;
//	}
//}