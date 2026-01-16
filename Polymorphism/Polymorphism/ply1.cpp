#include<iostream>
using namespace std;

class p {
	//int x;
public:
	virtual void func();
};
class c : public p {
public:
	int a;
	void func() {

	}
};
class d : public p {
public:
	int b;
	
};
int main() {
	cout << sizeof(p) << endl;
}