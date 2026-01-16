//#include<iostream>
//using namespace std;
//
//const int S = 50;
//void rotateArray(int*, int, int);
//int main()
//{
//	int arr[S] = { 0 };
//	int size,N;
//	cout << "Enter size of array: ";
//	cin >> size;
//	cout << "Enter elements of array: ";
//	for (int i = 0; i < size; ++i)
//		cin >> arr[i];
//	cout << "Enter rotation number: ";
//	cin >> N;
//	rotateArray(arr, size,N);
//}
//void rotateArray(int* ptr, int size, int N)
//{
//	int rotatedArr[S] = { 0 };
//	int* rotatedPtr = rotatedArr;
//	for (int i = 0; i < N; ++i)
//	{
//		*(rotatedPtr + 0) = *(ptr + size - 1);
//
//		for (int i = 1; i < size; ++i)
//		{
//			*(rotatedPtr + i) = *(ptr + i - 1);
//		}
//		for (int i = 0; i < size; ++i)
//		{
//			*(ptr + i) = *(rotatedPtr + i);
//		}
//	}
//	for (int i = 0; i < size; ++i)
//	{
//		cout << *(rotatedPtr + i) << " ";
//	}
//}
