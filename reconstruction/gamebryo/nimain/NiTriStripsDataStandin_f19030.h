// Source exposure: mixed (shape from the sibling decompilation; the pinned image listing; the included Unlockeaca30.h, FreeFunction_f06bb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiTriStripsDataStandin::Func00a760c0.
// NiTriStripsDataStandin, SharedData_f19030, SetStrips_f19030: GUESS(low) STANDIN; own names, a partial view
// Release_f19030, sharedData: GUESS(low); own names
// slot0, slot1, slot2, slot3, slot4, slot5, slot6, slot7, slot8, slot9, slot10, slot11, slot12, slot13, slot14, slot15, slot16, slot17, slot18, slot19, slot20, slot21, slot22, slot23, slot24, slot25, slot26, slot27, slot28, slot29, slot30, slot31, slot32, slot33: GUESS(low); placeholder names that only keep the places in the table
// unk00, refCount, unk1c, unk08, triangleCount, unk6a, stripCount, stripLengths, stripList, count, lengths, list, i: GUESS(low)
// Functioneaca30, Unlockeaca30: from bscore/Unlockeaca30.h, labelled there
// Functionf06bb0, Ownerf06bb0: from unmapped/support/FreeFunction_f06bb0.h, labelled there
#pragma once

#include "../../bscore/Unlockeaca30.h"
#include "../../unmapped/support/FreeFunction_f06bb0.h"

// Counted block that may own the strip arrays.
struct SharedData_f19030
{
    unsigned char unk00[0x18];
    unsigned int refCount;
    unsigned char unk1c[4];
};

// Geometry data as far as the strip setter reads it; slot 34 gives the counted block.
struct NiTriStripsDataStandin
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual SharedData_f19030* sharedData();

    unsigned char unk08[0x60];
    unsigned short triangleCount;
    unsigned char unk6a[6];
    unsigned short stripCount;
    unsigned short* stripLengths;
    unsigned short* stripList;

    void SetStrips_f19030(unsigned short count, unsigned short* lengths, unsigned short* list);
};
