#pragma once
#include <iostream>
#include "../API/API/Classes.hpp"

class Mod1 : public ModMain {
public:
	MyError	Init();
	void Clear();
	void Tick();
	ModInfo* Info();

	ModInfo info{
		"0.0.1",
		"Mod1",
		"Sova2019",
		"title title"
	};
};

