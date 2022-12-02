#include "pch.h"
#include "Main.h"

MyError Mod1::Init() {
	return MyError::NoneError;
}

void Mod1::Tick()
{

}

void Mod1::Clear()
{

}

ModInfo* Mod1::Info()
{
	return &info;
}