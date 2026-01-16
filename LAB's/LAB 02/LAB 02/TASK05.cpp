//#include<iostream>
//using namespace std;
//int counter(int*, int);
//int main() 
//{
//	const int S = 100;
//	int arr[S] = { 0 };
//	int leng, evens = 0;
//	cout << "Enter the length of array:";
//	cin >> leng;
//	int inp;
//	cout << "Enter the elements :";
//	for (int i = 0; i < leng; ++i) 
//	{
//	cin >> inp;
//	arr[i] = inp;
//	}
//	counter(arr, leng);
//	return 0;
//}
//int counter(int* ptr, int size) 
//{
// int sum = 0,even = 0;
// for (int i = 0; i < size; ++i) 
// {
//	if (*(ptr + i) % 2 == 0)
//		even++;
//	else
//		sum += *(ptr + i);
// }
// cout << "Sum of odd numbers is " << sum << endl;
// cout << "Count of even numbers is " << even <<endl;
// return 0;
//}