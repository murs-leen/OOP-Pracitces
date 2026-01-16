//Bubble Sorting Algorithm

#include<iostream>
using namespace std;
void bubbleSort();
void swap(int& a, int& b);
int main()
{
	srand(time(0));
	bubbleSort();
}
void bubbleSort()
{
	const int S = 10;
	int arr[S] = {0};
	for (int i = 0; i < S; ++i)
		arr[i] = rand() % 20 + 1;
		
	for (int i = 0; i < S - 1; ++i)
	{
		bool flag = false;
		for (int j = 0; j < S - i - 1; ++j)
		{
			if (arr[j] > arr[j + 1])
			{
				swap(arr[j], arr[j + 1]);
				flag = true;
			}
		}
		if (!flag)
			break;
	}
	cout << "Sorted Array : " << endl;
	for (int i = 0; i < S; ++i)
		cout << arr[i] << " ";
}
void swap(int& a, int& b)
{
	int temp = a; 
	a = b;
	b = temp;
}