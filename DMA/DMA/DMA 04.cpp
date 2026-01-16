#include<iostream>
using namespace std;

void func(char*,char*);
int main()
{
	char str1[15] = "This";
	char str2[] = "mursleen";
	int leng = sizeof(str2);
	cout << leng << endl;
	func(str1, str2);
}
void func(char* str1, char* str2)
{
	// &str1- gives the address of whole string
	//when add value to &str + i it goes beyond the allocated memory location
	int leng = sizeof(str1);
	cout << str1 << endl;
	*(str1 + 0) = 'X';
	cout << *(&str1 + 0);
}