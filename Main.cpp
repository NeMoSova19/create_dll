#include "pch.h"
#include "Main.h"
#include <iostream>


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
	c->create_block({ 100,100 }, "lol1", Physics::Static);
	c->create_block({ 100,100 }, "lol2", Physics::Falling);
	c->create_block({ 100,100 }, "lol3", Physics::Fluid);
	p = new Person();
	c->add_clickable(p);
	return MyError::NoneError;
}

void Mod1::Tick(KeyMouseStat* stat)
{
	if (p->point_in_collider(stat->getMpos())) {
		p->Click(stat->getEclick());
	}
	//draw_rect({ 100,100 }, { 10,50 }, { 255,0,255 });
	//draw_rect({ 100,100 }, { 100,100 }, { 100,100,100 });
}

void Mod1::Clear()
{

}

ModInfo* Mod1::Info()
{
	return &info;
}