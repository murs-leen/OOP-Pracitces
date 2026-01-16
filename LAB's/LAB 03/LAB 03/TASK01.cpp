//#include<iostream>
//using namespace std;
//
//void copyArray(int* arr, int*& arr1, int size);
//void reduceArray(int* arr, int*& arr1, int size);
//int main()
//{
//	int size;
//	cout << "Enter size of array: ";
//	cin >> size;
//	int* arr = new int[size];
//	int* arr1 = new int[size];
//	cout << "Enter the elements in array: ";
//	for (int i = 0; i < size; ++i)
//		cin >> *(arr + i);
//	copyArray(arr, arr1, size);
//	reduceArray(arr, arr1, size);
//	//for (int i = 0; i < size; ++i)
//	//	cout << *(arr1 + i) << " ";
//}
//void copyArray(int* arr, int*& arr1, int size)
//{
//	for (int i = 0; i < size; ++i)
//	{
//		*(arr1 + i) = *(arr + i);
//	}
//	for (int i = 0; i < size; ++i)
//		cout << *(arr1 + i) << " ";
//
//}
//void reduceArray(int* arr, int*& arr1, int size)
//{
//	int reduceSize;
//	cout << "Enter the size of reduce array: ";
//	cin >> reduceSize;
//	if (reduceSize > size)
//		cout << "Invalid size.";
//	int stIdx = size - reduceSize;
//	copyArray(arr, arr1, reduceSize);
//
//}