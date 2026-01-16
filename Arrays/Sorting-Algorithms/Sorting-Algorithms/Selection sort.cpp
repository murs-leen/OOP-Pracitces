////Selection sort algorithm
//
//#include<iostream>
//using namespace std;
//void swap(int& a, int& b);
//void selectionSort();
//int main()
//{
//	srand(time(0));
//	selectionSort();
//}
//void selectionSort()
//{
//	const int S = 5;
//	int arr[S] = { 0 };
//	for (int i = 0; i < S; ++i)
//		arr[i] = rand() % 20 + 1;
//	for (int i = 0; i < S - 1; ++i)
//	{
//		int SI = i;		//smallest elm
//		for (int j = i + 1; j < S; ++j)
//		{
//			if (arr[j] < arr[SI])
//				SI = j;
//		}
//		swap(arr[i], arr[SI]); 
//	}
//	cout << "Sorted Array : " << endl;
//	for (int i = 0; i < S; ++i)
//		cout << arr[i] << " ";
//}
//void swap(int& a, int& b)
//{
//	int temp = a;
//	a = b;
//	b = temp;
//}