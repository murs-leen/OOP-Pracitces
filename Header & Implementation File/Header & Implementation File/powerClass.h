///INTERFACE of class 'powerClass'

#pragma once

class monster
{
	int hp;
public:
	monster(int hp);		
	int getHp();
	void takeDamage(int amount);
};