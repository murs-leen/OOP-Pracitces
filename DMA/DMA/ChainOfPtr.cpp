#include<iostream>
#include<string>
using namespace std;

int main()
{
	string fName;
	cout << "Enter father name: ";
	getline(cin, fName);
	int childs;
	cout << "Enter no of childerns; ";
	cin >> childs;
	cin.ignore();
	string* childStr = new string[childs];
	cout << "Enter childs name\n";
	for (int i = 0; i < childs; ++i)
	{
		cout << "Enter child name" << i + 1 << ": ";
		getline(cin, *(childStr + i));
	}
	char ch;
	int gchilds;
	for (int i = 0; i < childs; ++i)
	{
		cout << "Is " << *(childStr + i) << " is married [y/n]: ";
		cin >> ch;
		if (ch == 'y')
		{
			string father = *(childStr + i);
			cout << "How many child he has: ";
			cin >> gchilds;
			string* gChildStr = new string[gchilds];
			for (int i = 0; i < gchilds; ++i)
			{
				cout << "Enter child name" << i + 1 << ": ";
				getline(cin, *(gChildStr + i));
			}
		}
		else
			continue;
	}

	cout << "1 - Generation Program" << endl;
	cout << "Father : " << fName << endl;
	cout << "Childerns:" << endl;
	for (int i = 0; i < childs; ++i)
	{
		cout << *(childStr + i) << " ";
	}





}