//#include<iostream>
//using namespace std;
//void arraySwaper(int*ptr, int size);
//int main()
//{
// const int S = 100;
// int arr[S] = { 0 };
// int size;
// cout << "Enter array (size:odd) :";
// cin >> size;
// if (size % 2 == 0)
// cout << "Invalid size it must be an odd number.";
// else
// {
//	 cout << "Enter elements of array:";
//	 int var;
//	 for (int i = 0; i < size; ++i)
//	 {
//		cin >> var;
//		arr[i] = var;
//	 }
//	 arraySwaper(arr, size);
//	 cout << "Swapped array : ";
//	 for (int i = 0; i < size; ++i)
//	 {
//		cout << arr[i] << " ";
//	 }
// }
// cout << endl;
// return 0;
//}
//void arraySwaper(int*ptr, int size) 
//{
// int st = 0, ed = size - 1;
// int i = 0;
//	while(i < size / 2)
//	{
//		int temp = *(ptr + i);
//		*(ptr + st) = *(ptr + ed);
//		*(ptr + ed) = temp;
//		st++, ed--;
//		i++;
//	}
//}