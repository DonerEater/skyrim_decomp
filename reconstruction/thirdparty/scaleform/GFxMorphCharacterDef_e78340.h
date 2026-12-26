// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through the included headers).
// Code origin: original reconstruction from the pinned image listing, on the merged stand-ins of the functions it calls.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMorphCharacterDef: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the constructor 0xe78050, which sets the same table and fields
// GFxResource, GFxResource::~GFxResource, GFxCharacterDef, GFxShapeCharacterDef, GFxShapeCharacterDef::shape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views without the virtual slots, which are not used here
// ShapeWithStylese78340, ShapeWithStylese78340::~ShapeWithStylese78340, Arraye25070, Arraye25070::~Arraye25070, Arraye25150, Arraye25150::~Arraye25150, Arraye78250, Arraye78250::~Arraye78250: STANDIN GUESS(low)
// GFxMorphCharacterDef::~GFxMorphCharacterDef, unk08, unk18, unkA8, firstShape, secondShape, unk100, unk118, unk130, unk148, unk160, unk00, capacity, a_object: GUESS(low)
// Ownere2b2b0, Ownere25070, ArrayE25150, Functione25150, Liste254e0, Functione254e0, GMemoryHeap, g_globalHeap: from Ownere2b2b0.h, bsscaleform/GMemoryHeap.h and, under unmapped/support, Ownere25070_e25070.h, FreeFunction_e25150.h and FreeFunction_e254e0.h, labelled there
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include "../../unmapped/support/FreeFunction_e25150.h"
#include "../../unmapped/support/FreeFunction_e254e0.h"
#include "../../unmapped/support/Ownere25070_e25070.h"
#include "Ownere2b2b0.h"

#include <cstddef>
#include <cstdint>

// The base of everything a movie file defines.
class GFxResource
{
public:
    // Nothing to release.
    virtual ~GFxResource() {}

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(GFxResource) == 0x18, "GFxResource size");

class GFxCharacterDef : public GFxResource
{
public:
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(GFxCharacterDef) == 0x20, "GFxCharacterDef size");

// The shape held inside the definition.
struct ShapeWithStylese78340 : public Liste254e0
{
    // Releases the styles and paths of the shape.
    ~ShapeWithStylese78340() { Functione254e0(this); }

    std::uint64_t unkA8[5];  // A8
};
static_assert(sizeof(ShapeWithStylese78340) == 0xD0, "ShapeWithStylese78340 size");

class GFxShapeCharacterDef : public GFxCharacterDef
{
public:
    ShapeWithStylese78340 shape;  // 20
};
static_assert(sizeof(GFxShapeCharacterDef) == 0xF0, "GFxShapeCharacterDef size");

// An array of 0x38-byte elements.
struct Arraye25070 : public Ownere25070
{
    // Destroys the elements and frees the block.
    ~Arraye25070() { Functione25070(); }

    std::uint64_t capacity;  // 10
};
static_assert(sizeof(Arraye25070) == 0x18, "Arraye25070 size");

// An array of 0x20-byte elements.
struct Arraye25150 : public ArrayE25150
{
    // Destroys the elements and frees the block.
    ~Arraye25150() { Functione25150(this); }

    std::uint64_t capacity;  // 10
};
static_assert(sizeof(Arraye25150) == 0x18, "Arraye25150 size");

// One more array, whose elements hold arrays of their own.
struct Arraye78250
{
    ~Arraye78250();  // callee at 0xe78250, declared only

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Arraye78250) == 0x18, "Arraye78250 size");

// A shape that changes into another one, with the two end shapes and their styles.
class GFxMorphCharacterDef : public GFxShapeCharacterDef
{
public:
    GFxMorphCharacterDef();

    // Drops the references to the two end shapes; the arrays and the shape of the base follow.
    ~GFxMorphCharacterDef() override
    {
        secondShape->Functione2b2b0();
        firstShape->Functione2b2b0();
    }

    Ownere2b2b0* firstShape;   // F0
    Ownere2b2b0* secondShape;  // F8
    Arraye25070  unk100;       // 100
    Arraye25070  unk118;       // 118
    Arraye25150  unk130;       // 130
    Arraye25150  unk148;       // 148
    Arraye78250  unk160;       // 160
};
static_assert(offsetof(GFxMorphCharacterDef, firstShape) == 0xF0, "firstShape offset");
static_assert(offsetof(GFxMorphCharacterDef, unk100) == 0x100, "unk100 offset");
static_assert(offsetof(GFxMorphCharacterDef, unk130) == 0x130, "unk130 offset");
static_assert(offsetof(GFxMorphCharacterDef, unk160) == 0x160, "unk160 offset");
static_assert(sizeof(GFxMorphCharacterDef) == 0x178, "the size the deleting destructor gives");
