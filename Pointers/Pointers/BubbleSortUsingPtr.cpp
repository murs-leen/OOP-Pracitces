//#include <iostream>
//using namespace std;
//int main()
//{
//	void bSort(int* arr, int size);
//	const int S = 5;
//	int arr[S] = { 5,7,3,4,2 };
//	for (int i = 0; i < S; ++i)
//	{
//		cout << arr[i] << " ";
//	}
//	cout << endl;
//	bSort(arr, S);
//	for (int i = 0; i < S; ++i)
//	{
//		cout << arr[i] << " ";
//	}
//}
//void bSort(int* arrPtr, int size)
//{
//	void swap(int* a, int* b);
//	for (int i = 0; i < size - 1; ++i)
//	{
//		bool flag = false;
//		for (int j = 0; j < size - i - 1; ++j)
//		{
//			if (*(arrPtr + j) > *(arrPtr + j + 1))
//			{
//				swap(arrPtr + j, (arrPtr + j + 1));
//				flag = true;
//			}
//		}
//		if (!flag)
//			break;
//	}
//}
//void swap(int* ptr1, int* ptr2)
//{
//	int temp = *ptr1;
//	*ptr1 = *ptr2;
//	*ptr2 = temp;
//}
//    