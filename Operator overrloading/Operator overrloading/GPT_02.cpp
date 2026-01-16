//#include <iostream>
//using namespace std;
//
//class Square;  // Forward declaration
//
//class Rectangle {
//private:
//    int length;
//    int breadth;
//
//public:
//    Rectangle(int l = 0, int b = 0) : length(l), breadth(b) {}
//
//    // Type conversion constructor: Square -> Rectangle
//    Rectangle(const Square& s);
//
//    // Conversion operator: Rectangle -> Square
//    operator Square() const;
//
//    void display() const {
//        cout << "Rectangle dimensions: " << length << " x " << breadth << endl;
//    }
//
//    int getLength() const { return length; }
//    int getBreadth() const { return breadth; }
//};
//
//class Square {
//private:
//    int side;
//
//public:
//    Square(int s = 0) : side(s) {}
//
//    void display() const {
//        cout << "Square side: " << side << endl;
//    }
//
//    int getSide() const { return side; }
//
//    // Make Rectangle a friend to allow access
//    friend class Rectangle;
//};
//
//// Square → Rectangle (conversion constructor)
//Rectangle::Rectangle(const Square& s) {
//    length = breadth = s.side;
//}
//
//// Rectangle → Square (conversion operator)
//Rectangle::operator Square() const {
//    // We'll take average if rectangle isn't square
//    int sideValue = (length + breadth) / 2;
//    return Square(sideValue);
//}
//
//int main() {
//    Square s(5);
//    s.display();
//
//    // Square to Rectangle
//    Rectangle r = s;
//    r.display();
//
//    // Rectangle to Square
//    Square s2 = r;
//    s2.display();
//
//    return 0;
//}
