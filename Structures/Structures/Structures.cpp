//#include <iostream>
//using namespace std;
//
//struct MyStruct {
//    string name = "zahid";
//    int age = 123;
//    int* rollNo;
//};
//
//void func(MyStruct str) {  // ❌ Pass by Value
//    (str.rollNo) = new int(34);
//    cout << "Inside func, Address of rollNo: " << str.rollNo << endl;  // 🔹 Address same hoga
//    //*(str.rollNo) = 999;  // ✅ Original memory modify ho rahi hai
//}
// 
//int main() {
//    MyStruct str;
//    int r = 122;
//    str.rollNo = &r;
//
//    cout << "Before func, Address of rollNo: " << str.rollNo << endl;
//    func(str);
//    cout << "After func, Value at rollNo: " << *str.rollNo << endl;  // ✅ Output: 999 (Data change ho gaya)
//
//    return 0;
//}
