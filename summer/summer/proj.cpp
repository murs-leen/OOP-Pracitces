//#include <iostream>
//#include<string>
//using namespace std;
//
//struct Position
//{
//	int x;
//	int y;
//	Position(int xPos, int yPos) :x(xPos), y(yPos) {};
//};
//
//class Unit
//{
//protected:
//	int health;
//	string type;
//	int attack;
//	int defence; 
//	int movementRange;
//	Position pos;
//public:
//	Unit(string type = "Tank", int x = 0, int y = 0, int health = 100, int defense = 0, int attack = 0, int range = 100) :pos(x, y) {
//		this->health = health;
//		this->type = type;
//		this->defence = defense;
//		this->attack = attack;
//		this->movementRange = range;
//	}
//	void moveUnit(int x, int y) {
//		pos.x = x;
//		pos.y = y;
//	}
//	bool isAlive() {
//		return health >= 0;
//	}
//	void attackUnit(Unit* enemy) {
//
//	}
//	void display()const {
//		cout << type << " Information:" << endl;
//		cout << "Health : " << health << endl;
//		cout << "Attack : " << attack << endl;
//		cout << "Position : " << pos.x << " " << pos.y << endl;
//		cout << "----------------------------------------" << endl;
//	}
//};
//class Map {
//protected:
//	int size = 10;
//	Unit*** gridPtr;
//	Unit unit;
//public:
//	Map() {
//		initializeMap();
//	}
//	void initializeMap() {
//		gridPtr = new Unit **[size];
//		for (int i = 0; i < 10; ++i) {
//			*(gridPtr + i) = new Unit * [size];
//		}
//		for (int i = 0; i < size; ++i)
//			for (int j = 0; j < size; ++j)
//				*(*(gridPtr + i) + j) = nullptr;
//	}
//
//	void addUnitToMap(Unit* unit, int x, int y) {
//		gridPtr[x][y] = unit;
//
//	}
//	void removeUnitFromMap(int x, int y) {
//		if(gridPtr[x][y])
//			gridPtr[x][y] = nullptr;
//	}
//	void display()const {
//		for (int i = 0; i < size; ++i)
//			for (int j = 0; j < size; ++j) {
//				if(gridPtr[i][j] != nullptr)
//					gridPtr[i][j]->display();
//			}
//		cout << endl;
//	}
//};
//
//class Player {
//protected:
//	 char* name;
//	 Unit units[10];
//public:
//	Player(char* name) {
//		this->name = name;
//	}
//	void addUnit(Unit* unit) {
//
//	}
//};
//int main() {
//	Map obj;
//	Unit u1;
//	obj.addUnitToMap(&u1, 0, 0);
//	
//	Unit u2 = Unit("Rafeel");
//	obj.addUnitToMap(&u2, 0, 1);
//	obj.display();
//}