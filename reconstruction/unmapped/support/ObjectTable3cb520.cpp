// Source exposure: mixed (this project's unit for 0x62c000; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x3cb520 ObjectTable3cb520::~ObjectTable3cb520
// 0x6ba980 ObjectTable6ba980::~ObjectTable6ba980
// 0x107a820 ObjectTable107a820::~ObjectTable107a820
// 0x107a900 ObjectTable107a900::~ObjectTable107a900
#include "ObjectTable3cb520.h"

// Lets go of every object in use and gives the storage back.
ObjectTable3cb520::~ObjectTable3cb520()
{
    ClearEachImpl(Visit_3ccb90, true);
}

// The same for a table of another kind of object.
ObjectTable6ba980::~ObjectTable6ba980()
{
    ClearEachImpl(Visit_6beb40, true);
}

// The same for a table of another kind of object.
ObjectTable107a820::~ObjectTable107a820()
{
    ClearEachImpl(Visit_107ba80, true);
}

// The same for a table of another kind of object.
ObjectTable107a900::~ObjectTable107a900()
{
    ClearEachImpl(Visit_107ba90, true);
}
