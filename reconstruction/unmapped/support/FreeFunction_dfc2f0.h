// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the included GRefCountImpl.h of this project, with the sources its header lines name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functiondfc2f0.
// Functiondfc2f0: GUESS(low)
// apArg1, apArg2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Object2_dfc2f0: GUESS(low); in classes named here, identity unproven
// Object_dfc2f0: GUESS(low); the word is not known as a class of the engine
// pointer08, pointer10, pointer18, pointer20, pointer28, unk00, Unk_00 to Unk_03: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// AddRef, GRefCountImpl: from thirdparty/scaleform/GRefCountImpl.h, labelled there
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImpl.h"

class Object2_dfc2f0;

// What the code uses of Object: pointer08, pointer10, pointer18 and others; the unknown members only keep the places.
struct Object_dfc2f0
{
    std::uint64_t   unk00;      // 00
    GRefCountImpl*  pointer08;  // 08
    GRefCountImpl*  pointer10;  // 10
    GRefCountImpl*  pointer18;  // 18
    GRefCountImpl*  pointer20;  // 20
    Object2_dfc2f0* pointer28;  // 28
};

// What the code uses of Object2: its table up to the last slot that is called.
class Object2_dfc2f0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void* Unk_03(int);  // 03
};

// Adds a reference to the member that the number selects and returns it; other numbers go to the second object.
void* Functiondfc2f0(Object_dfc2f0* apArg1, int apArg2);
