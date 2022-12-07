#include "pch.h"
#include "Main.h"
#include <iostream>


sf::Event Windower::event;
sf::RenderWindow Windower::window;
bool Windower::win_is_open = true;

void Person::Click(EClick num_click) {
	if (num_click != EClick::NoneClick) {
		cout << "I'm class Person and your number of click is " << num_click << '\n';
	}
}

Person::Person() {
	this->pos = {100, 100};
	this->r = 20;
	this->type = ColliderType::Sphere;
}


MyError Mod1::Init(Container* c) {
	this->c = c;
	//p = new Person();
	//c->add_clickable(p);
	Windower::window.create(sf::VideoMode(400, 400),"12231");
	return MyError::NoneError;
}

void Mod1::Tick(KeyMouseStat* stat)
{
	if (count < 920) {
		count++;
		c->conv.add({ {0,0},{920,480},{255,255,255} });
		c->conv.add({ {0,240},{count,50},{255,0,0} });
	}
	Windower::draw_rect({ 22,22 }, { 220,220 }, { 220,220,220 });
	/*c->conv.add({ p->pos, p->r, {255,25,199} });
	if (p->point_in_collider(stat->getMpos())) {
		p->Click(stat->getEclick());
	}*/
	Windower::window.display();
}

void Mod1::Clear()
{

}

ModInfo* Mod1::Info()
{
	return &info;
}