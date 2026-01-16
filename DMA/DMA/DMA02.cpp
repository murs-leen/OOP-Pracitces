////swaping using pointers
//#include<iostream>
//using namespace std;
//
//void reverse(int*, int);
//int main()
//{
//	int size;
//	cout << "Ente size: ";
//	cin >> size;
//	int* pArray = new int[size];
//	cout << "Enter elements of array: ";
//	for (int i = 0; i < size; ++i)
//		cin >> *(pArray + i);
//	for (int i = 0; i < size; ++i)
//		cout << pArray[i] << " ";
//	cout << endl;
//	reverse(pArray, size);
//	for (int i = 0; i < size; ++i)
//		cout << pArray[i] << " ";
//	delete[] pArray;
//	pArray = nullptr;
//	pArray = new int[size];
//
//}
//void reverse(int* arr, int size)
//{
//	void swap(int*, int*);
//	int st = 0; int ed = size - 1;
//	while (st < ed)
//	{
//		swap((arr + st), (arr + ed));
//		st++; ed--;
//	}
//}
//void swap(int* ptr1, int* ptr2)
//{
//	int temp = *ptr1;
//	*ptr1 = *ptr2;
//	*ptr2 = temp;
//}