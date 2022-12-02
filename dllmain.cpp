#include "pch.h"
#include "Main.h"

#define DLL_EXPORT extern "C" __declspec(dllexport)

BOOL WINAPI DllMain(HINSTANCE, DWORD, LPVOID)
{
    return TRUE;
}

Mod1 mod;

DLL_EXPORT void* GetMod() 
{
    return &mod;
}
