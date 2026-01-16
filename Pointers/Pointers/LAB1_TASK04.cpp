//#include<iostream>
//using namespace std;
//
//int findMissingPos(int* ptr, int size)
//{
//	for (int i = 0; i < size - 1; ++i)
//	{
//		for (int j = 0; j < size - i - 1; ++j)
//		{
//			if (*(ptr + j) > *(ptr + j + 1))
//			{
//				int temp = *(ptr + j);
//				*(ptr + j) = *(ptr + j + 1);
//				*(ptr + j + 1) = temp;
//			}
//		}
//	}
//	int min = *(ptr + 0);
//	for (int i = 0; i < size; ++i)
//	{
//		bool flag = false;
//		if (min == *(ptr + i))
//		{
//			flag = true;
//			min++;
//		}
//		if (!flag)
//			return min;
//	}
//	cout << "No missing number";
//}
//int main()
//{
//	const int S = 50;
//	int arr[S] = { 0 };
//	int size;
//	cout << "Enter size : ";
//	cin >> size;
//	cout << "Enter elms:";
//	for (int i = 0; i < size; ++i)
//		cin >> arr[i];
//	cout << "Missing minimum +ve number is: " << findMissingPos(arr, size);
//}
