// 0x15f9060 Function15f9060
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_15f9060.h"
#include <new>

struct UI_DialogMessage
{
    virtual void M();
};

extern "C" void* GlobalPointer15f9060;
extern "C" void Target1607f20(void* object);

void Function15f9060(void* object)
{
    GlobalPointer15f9060 = nullptr;
    UI_DialogMessage* p = new (object) UI_DialogMessage;
    Target1607f20(p);
}
