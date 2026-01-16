//
////Array name is a constant pointer......
//
//#include<iostream>
//using namespace std;
//
//void arrIsPtr(int arr[], int S);
//int main()
//{
//	int arr[] = { 1, 2, 3, 4, 5 };
//	cout << **(&arr) << endl; //1 **(&arr + 0) == *(&arr[0])
//	cout << *(&arr[0]) << endl; //1
//	int* ptr = arr;
//	for (int i = 0; i < 5; ++i)
//	{
//		cout << *(ptr++)<< " ";
//		cout << *(arr + i);
//	}
//	const int S = 10;
//	int arr[S] = { 1,2,3,4,5,6,7,8,9,10 };
//	cout << sizeof(arr) << endl;
//	arrIsPtr(arr,S);
//}
//void arrIsPtr(int arr[], int S)
//{
//	int totalSize = sizeof(arr); // 8-bytes (64-bit system)
//	int s = totalSize / sizeof(arr[0]);
//	for (int i = 0; i < S; ++i)
//	{
//		arr[i] = i * 2;
//		cout << *(arr + i) << " ";
//	}
//}                                                                                           