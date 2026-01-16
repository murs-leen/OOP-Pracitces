//#include<iostream>
//using namespace std;
//int main()
//{
//	void bSort(int*, int);
//	const int S = 10;
//	int arr[S] = { 4,6,34,2,6,3,7,5,3,1 };
//	bSort(arr, S);
//	for (int i = 0; i < S; ++i)
//		cout << arr[i] << " ";
//}
//void bSort(int* ptr, int size)
//{
//	void order(int*, int*);
//	for (int i = 0; i < size-1; ++i)
//	{
//		for (int j = 0; j < size-i-1; ++j)
//		{
//			order(ptr + j, ptr + j + 1);
//		}
//	}
//}
//void order(int* num1, int* num2)
//{
//	if (*num1 > *num2)
//	{
//		int temp = *num1;
//		*num1 = *num2;
//		*num2 = temp;
//	}
//}