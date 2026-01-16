#include<iostream>
#include<string>
using namespace std;
void reverseStr(string str);
void concat(string str1, string str2);
int main()
{
	string str1, str2;
	cout << "Enter a string : ";
	getline(cin, str1);
	reverseStr(str1);
    cout << "Enter a string : ";
    getline(cin, str2);
    concat(str1, str2);

}
void concat(string str1, string str2)
{
    concat(str1, str2);
}
void reverseStr(string str)
{
    int st = 0, ed = str.length() - 1;
    int i = 0;
    while (i < str.length() / 2) {
        swap(str[st++], str[ed--]);
        i++;
    }
    cout << "Reversed: " << str << endl;
}