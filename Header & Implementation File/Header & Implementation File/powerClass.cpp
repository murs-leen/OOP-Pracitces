//implementation of powerClass.h header file

#include"powerClass.h"

monster::monster(int hp)
{
	this->hp = hp;
}
void monster::takeDamage(int amount)
{
	hp -= amount;		
}
int monster::getHp()
{
	return hp;
}