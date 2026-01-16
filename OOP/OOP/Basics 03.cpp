//#include<iostream>
//using namespace std;
//
//class Time {
//public:
//	Time(int = 0, int = 0, int = 0); // default constructor
//	void setTime(int, int, int);
//	void printMilitry();
//	void printStandard();
//private:
//	int hour;
//	int minute;
//	int second;
//};
//
////Time::Time() {
////	hour = minute = second = 0;
////}
//void Time::setTime(int h, int m, int s) {
//	hour =  (h >= 0 && h < 24) ? h : 0;
//	minute = (m >= 0 && m <= 60) ? m : 0;
//	second = (s >= 0 && s <= 60) ? s : 0;
//}
//void Time::printMilitry() {
//	cout << (hour < 10 ? "0" : "") << hour << ":"
//		<< (minute < 10 ? "0" : "") << minute;
//}
//void Time::printStandard() {
//	cout << ((hour == 0 || hour == 12) ? 12 : hour % 12)
//		<< ":" << (minute < 10 ? "0" : "") << minute
//		<< ":" << (second < 10 ? "0" : "") << second
//		<< (hour < 12 ? " AM" : " PM");
//}
//int main()
//{
//	Time t;// instantiate object t of class Time
//	cout << "The initial military time is ";
//	t.printMilitry();
//	cout << endl;
//	cout << "The initial standrd time is ";
//	t.printStandard();
//}