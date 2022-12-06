#pragma once
#define ITISDLL
#include <Classes.hpp>


class Person : public Collider {
public:
	Person();
	void Click(EClick num_click);
};


class Mod1 : public ModMain 
{
public:
	MyError	Init(Container* c);
	void Clear();
	void Tick(KeyMouseStat* stat);
	ModInfo* Info();

	ModInfo info{
		"0.0.1",
		"Mod1",
		"Sova2019",
		"title title"
	};
	int count = 0;
	Container* c;
	Person* p;
};

