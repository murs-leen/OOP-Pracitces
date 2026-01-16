//#include<iostream>
//using namespace std;
//
//void elmMultiplication(int*, int*, int*, int);
//int main()
//{
//	const int S = 50;
//	int arr1[S] = { 0 };
//	int arr2[S] = { 0 };
//	int result[S] = { 0 };
//	cout << "Enter size of array: ";
//	int size;
//	cin >> size;
//	cout << "Enter elements of 1st array: ";
//	for (int i = 0; i < size; ++i)
//		cin >> arr1[i];
//
//	cout << "Enter elements of 2nd array: ";
//	for (int i = 0; i < size; ++i)
//		cin >> arr2[i];
//	elmMultiplication(arr1, arr2, result, size);
//	cout << "Result = " << endl;
//	for (int i = 0; i < size; ++i) {
//		cout << *(result + i) << " ";
//	}
//}
//void elmMultiplication(int* ptr1, int* ptr2, int* result, int size)
//{
//	for (int i = 0; i < size; ++i)
//	{
//		result[i] = ptr1[i] * ptr2[i];
//		//*result++ = *(ptr1++) * *(ptr2++);
//	}
//}
//
