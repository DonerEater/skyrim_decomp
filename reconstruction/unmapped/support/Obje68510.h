// Source exposure: mixed (community declarations and CrashLogger PDB names labelled in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; PackSettings, GlyphRasterizer and the block arrays that start empty are taken from thirdparty/scaleform/GFxFontCache_e6d9b0.h of the open pull request 4603 (commit b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje68510, Obje68510::Obje68510, Obje68510::~Obje68510: STANDIN GUESS(low); the open pull request 4239 describes the same object, for its destructor, as Obje69340
// Obje68780, Obje68780::Obje68780, Obje68780::~Obje68780, Obje68780::Functione8d500, Obje68780::Clear, kLargest, minX, minY, maxX, maxY: STANDIN GUESS(low); Obje69130 in the open pull request 4239
// HeapArray, HeapArray::~HeapArray, HeapArray::Clear, HeapArray::Release, data, size, capacity: STANDIN GUESS(low)
// Pagese68cb0, Pagese68f80, Pagese68c20, Pagese68dd0, Pagese68b00, Pagese68d40, Pagese68b90, Pagese69010, Pagese68ef0, Pagese68e60, Pagese68a70, Pagese690a0: STANDIN GUESS(low)
// Pagese68cb0::~Pagese68cb0, Pagese68f80::~Pagese68f80, Pagese68c20::~Pagese68c20, Pagese68dd0::~Pagese68dd0, Pagese68b00::~Pagese68b00, Pagese68d40::~Pagese68d40, Pagese68b90::~Pagese68b90, Pagese69010::~Pagese69010, Pagese68ef0::~Pagese68ef0, Pagese68e60::~Pagese68e60, Pagese68a70::~Pagese68a70, Pagese690a0::~Pagese690a0: GUESS(low)
// ending, releasing, Pages::Clear, Pages::Release: GUESS(low); the two views and the steps that the kinds of pages have
// CellArraye251c0, CellArraye25250, CellArraye26fc0, CellArraye694b0, CellArraye69420, and their constructors: STANDIN GUESS(low)
// PackSettings, PackSettings::PackSettings, GlyphRasterizer, GlyphRasterizer::GlyphRasterizer, minimum, maximum, StrokeSettings, StrokeSettings::StrokeSettings: STANDIN GUESS(low)
// Recorde963c0, Recorde963c0::Recorde963c0, Buffere86aa0, Buffere86aa0::Buffere86aa0, a_owner: STANDIN GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk108, unk110, unk128, unk130, unk14, unk140, unk158, unk170, unk18, unk190, unk1A8, unk1C, unk1C0, unk1C8, unk1E0, unk20, unk200, unk208, unk220, unk238, unk24, unk258, unk278, unk28, unk298, unk2B8, unk2D8, unk2F8, unk318, unk338, unk358, unk360, unk40, unk48, unk498, unk4C8, unk4E8, unk4F0, unk510, unk530, unk540, unk58, unk5C, unk60, unk64, unk650, unk670, unk678, unk68, unk78, unk80, unk98, unkB8, unkD8, unkF0: GUESS(low)
// GMemory, GRefCountImplCore: from thirdparty/scaleform/GHashSetBase_de8370.h and GASGlobalContext_d1c340.h; Obj classes, Statee86aa0, Functione86aa0: from the headers of unmapped/support that carry their addresses; labelled there
// Adapted bodies: PackSettings::PackSettings, GlyphRasterizer::GlyphRasterizer and the constructors of CellArraye251c0, CellArraye25250 and CellArraye26fc0 from thirdparty/scaleform/GFxFontCache_e6d9b0.h of the open pull request 4603 (commit b1d25081d4, same contributor, MIT).
#pragma once

#include "../../thirdparty/scaleform/GHashSetBase_de8370.h"
#include "../../thirdparty/scaleform/GASGlobalContext_d1c340.h"
#include "FreeFunction_e86aa0.h"
#include "Obje251c0.h"
#include "Obje25250.h"
#include "Obje26fc0.h"
#include "Obje68a70.h"
#include "Obje68b00.h"
#include "Obje68b90.h"
#include "Obje68c20.h"
#include "Obje68cb0.h"
#include "Obje68d40.h"
#include "Obje68dd0.h"
#include "Obje68e60.h"
#include "Obje68ef0.h"
#include "Obje68f80.h"
#include "Obje69010.h"
#include "Obje690a0.h"
#include "Obje69420.h"
#include "Obje694b0.h"
#include "Obje8ce40.h"
#include "Obje8ced0.h"
#include "Obje8cf60.h"
#include "Obje8cff0.h"
#include "Obje8d080.h"
#include "Obje8d110.h"
#include "Obje8d1a0.h"
#include "Obje8d230.h"
#include "Obje8d2c0.h"
#include "Obje8d350.h"
#include "Obje8d3e0.h"
#include "Obje8d470.h"
#include "Obje963c0.h"

#include <cstddef>
#include <cstdint>

// An array in one heap block.
class HeapArray
{
public:
    // Frees the block.
    ~HeapArray() { GMemory::pGlobalHeap->Free(data); }

    // Forgets the items and keeps the block.
    void Clear() { size = 0; }

    // Frees the block and starts over with an empty array.
    void Release()
    {
        GMemory::pGlobalHeap->Free(data);
        capacity = 0;
        size = 0;
        data = nullptr;
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(HeapArray) == 0x18, "HeapArray size");

// Twelve kinds of arrays that keep their items in pages. The image has the function that frees the pages twice for
// each kind, and the merged units describe each copy with a class of its own: one is used when the array ends, the
// other when its memory is given back early. Both describe the same four members.
union Pagese68cb0
{
    // Frees every page and the table of pages.
    ~Pagese68cb0() { ending.Functione68cb0(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8d080(); }

    Obje68cb0 ending;
    Obje8d080 releasing;
};
static_assert(sizeof(Pagese68cb0) == 0x20, "Pagese68cb0 size");

union Pagese68f80
{
    // Frees every page and the table of pages.
    ~Pagese68f80() { ending.Functione68f80(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8d350(); }

    Obje68f80 ending;
    Obje8d350 releasing;
};
static_assert(sizeof(Pagese68f80) == 0x20, "Pagese68f80 size");

union Pagese68c20
{
    // Frees every page and the table of pages.
    ~Pagese68c20() { ending.Functione68c20(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8cff0(); }

    Obje68c20 ending;
    Obje8cff0 releasing;
};
static_assert(sizeof(Pagese68c20) == 0x20, "Pagese68c20 size");

union Pagese68dd0
{
    // Frees every page and the table of pages.
    ~Pagese68dd0() { ending.Functione68dd0(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8d1a0(); }

    Obje68dd0 ending;
    Obje8d1a0 releasing;
};
static_assert(sizeof(Pagese68dd0) == 0x20, "Pagese68dd0 size");

union Pagese68b00
{
    // Frees every page and the table of pages.
    ~Pagese68b00() { ending.Functione68b00(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8ced0(); }

    Obje68b00 ending;
    Obje8ced0 releasing;
};
static_assert(sizeof(Pagese68b00) == 0x20, "Pagese68b00 size");

union Pagese68d40
{
    // Frees every page and the table of pages.
    ~Pagese68d40() { ending.Functione68d40(); }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8d110(); }

    Obje68d40 ending;
    Obje8d110 releasing;
};
static_assert(sizeof(Pagese68d40) == 0x20, "Pagese68d40 size");

union Pagese68b90
{
    // Frees every page and the table of pages.
    ~Pagese68b90() { ending.Functione68b90(); }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8cf60(); }

    Obje68b90 ending;
    Obje8cf60 releasing;
};
static_assert(sizeof(Pagese68b90) == 0x20, "Pagese68b90 size");

union Pagese69010
{
    // Frees every page and the table of pages.
    ~Pagese69010() { ending.Functione69010(); }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8d3e0(); }

    Obje69010 ending;
    Obje8d3e0 releasing;
};
static_assert(sizeof(Pagese69010) == 0x20, "Pagese69010 size");

union Pagese68ef0
{
    // Frees every page and the table of pages.
    ~Pagese68ef0() { ending.Functione68ef0(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8d2c0(); }

    Obje68ef0 ending;
    Obje8d2c0 releasing;
};
static_assert(sizeof(Pagese68ef0) == 0x20, "Pagese68ef0 size");

union Pagese68e60
{
    // Frees every page and the table of pages.
    ~Pagese68e60() { ending.Functione68e60(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8d230(); }

    Obje68e60 ending;
    Obje8d230 releasing;
};
static_assert(sizeof(Pagese68e60) == 0x20, "Pagese68e60 size");

union Pagese68a70
{
    // Frees every page and the table of pages.
    ~Pagese68a70() { ending.Functione68a70(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8ce40(); }

    Obje68a70 ending;
    Obje8ce40 releasing;
};
static_assert(sizeof(Pagese68a70) == 0x20, "Pagese68a70 size");

union Pagese690a0
{
    // Frees every page and the table of pages.
    ~Pagese690a0() { ending.Functione690a0(); }

    // Forgets the items and keeps the pages.
    void Clear() { ending.unk00 = 0; }

    // Frees the memory before the object ends.
    void Release() { releasing.Functione8d470(); }

    Obje690a0 ending;
    Obje8d470 releasing;
};
static_assert(sizeof(Pagese690a0) == 0x20, "Pagese690a0 size");

// The large member at 0x130 of Obje68510. guess: it cuts outlines into triangles.
class Obje68780
{
public:
    Obje68780();   // callee at 0xe68780
    ~Obje68780();  // compared: 0xe69130

    // Forgets every result and gives the memory back.
    void Functione8d500();  // compared: 0xe8d500

    // Forgets the results; the memory stays.
    void Clear()
    {
        unk58.Clear();
        unk78.Clear();
        unk98.Clear();
        unkB8.Clear();
        unkD8.Clear();
        unkF0.Clear();
        unk1E0.Clear();
        unk278.Clear();
        unk298.Clear();
        unk2B8.Clear();
        unk2D8.Clear();
        unk1A8 = 0;
        minX = kLargest;
        minY = kLargest;
        maxX = -kLargest;
        maxY = -kLargest;
        unk08 = false;
    }

    static constexpr float kLargest = 1e30f;

    std::uint32_t unk00;  // 000
    std::uint8_t  unk04[4];  // 004
    bool          unk08;  // 008
    HeapArray     unk10;  // 010
    HeapArray     unk28;  // 028
    HeapArray     unk40;  // 040
    Pagese68cb0   unk58;  // 058
    Pagese68f80   unk78;  // 078
    Pagese68c20   unk98;  // 098
    Pagese68dd0   unkB8;  // 0B8
    HeapArray     unkD8;  // 0D8
    Pagese68b00   unkF0;  // 0F0
    HeapArray     unk110;  // 110
    HeapArray     unk128;  // 128
    HeapArray     unk140;  // 140
    HeapArray     unk158;  // 158
    Pagese68d40   unk170;  // 170
    HeapArray     unk190;  // 190
    std::uint64_t unk1A8;  // 1A8
    float         minX;  // 1B0
    float         minY;  // 1B4
    float         maxX;  // 1B8
    float         maxY;  // 1BC
    std::uint64_t unk1C0;  // 1C0
    HeapArray     unk1C8;  // 1C8
    Pagese68cb0   unk1E0;  // 1E0
    std::uint64_t unk200;  // 200
    HeapArray     unk208;  // 208
    HeapArray     unk220;  // 220
    Pagese68b90   unk238;  // 238
    Pagese69010   unk258;  // 258
    Pagese68ef0   unk278;  // 278
    Pagese68e60   unk298;  // 298
    Pagese68a70   unk2B8;  // 2B8
    Pagese690a0   unk2D8;  // 2D8
    Pagese68a70   unk2F8;  // 2F8
    Pagese68a70   unk318;  // 318
    Pagese68a70   unk338;  // 338
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
};
static_assert(offsetof(Obje68780, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Obje68780, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(Obje68780, unkD8) == 0xD8, "unkD8 offset");
static_assert(offsetof(Obje68780, unkF0) == 0xF0, "unkF0 offset");
static_assert(offsetof(Obje68780, unk110) == 0x110, "unk110 offset");
static_assert(offsetof(Obje68780, unk170) == 0x170, "unk170 offset");
static_assert(offsetof(Obje68780, unk190) == 0x190, "unk190 offset");
static_assert(offsetof(Obje68780, minX) == 0x1B0, "minX offset");
static_assert(offsetof(Obje68780, unk1C8) == 0x1C8, "unk1C8 offset");
static_assert(offsetof(Obje68780, unk1E0) == 0x1E0, "unk1E0 offset");
static_assert(offsetof(Obje68780, unk208) == 0x208, "unk208 offset");
static_assert(offsetof(Obje68780, unk238) == 0x238, "unk238 offset");
static_assert(offsetof(Obje68780, unk2B8) == 0x2B8, "unk2B8 offset");
static_assert(offsetof(Obje68780, unk338) == 0x338, "unk338 offset");
static_assert(sizeof(Obje68780) == 0x368, "Obje68780 size");

// A block array that starts empty.
class CellArraye251c0 : public Obje251c0
{
public:
    // Starts empty.
    CellArraye251c0()
    {
        unk00 = 0;
        count = 0;
        unk10 = 0;
        items = nullptr;
    }
};

// A block array that starts empty.
class CellArraye25250 : public Obje25250
{
public:
    // Starts empty.
    CellArraye25250()
    {
        unk00 = 0;
        count = 0;
        unk10 = 0;
        items = nullptr;
    }
};

// A block array that starts empty.
class CellArraye26fc0 : public Obje26fc0
{
public:
    // Starts empty.
    CellArraye26fc0()
    {
        unk00 = 0;
        count = 0;
        unk10 = 0;
        items = nullptr;
    }
};

// A block array that starts empty.
class CellArraye694b0 : public Obje694b0
{
public:
    // Starts empty.
    CellArraye694b0()
    {
        unk00 = 0;
        count = 0;
        unk10 = 0;
        items = nullptr;
    }
};

// A block array that starts empty.
class CellArraye69420 : public Obje69420
{
public:
    // Starts empty.
    CellArraye69420()
    {
        unk00 = 0;
        count = 0;
        unk10 = 0;
        items = nullptr;
    }
};

// Six numbers the constructor sets; presumably settings of the glyph packing.
struct PackSettings
{
    // The values every object starts with.
    PackSettings() : unk00(1.0f), unk04(1.0f), unk08(3), unk0C(2), unk10(2), unk14(4.0f) {}

    float         unk00;  // 00
    float         unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    float         unk14;  // 14
};

// Presumably turns a glyph outline into an image; the object has two of them.
struct GlyphRasterizer
{
    // Starts without cells: the smallest value is the largest integer, the largest value the smallest one plus one.
    GlyphRasterizer() :
        unk00(1.0f), unk04(1.0f / 16.0f), unk48(0), minimum(0x7FFFFFFF), maximum(-0x7FFFFFFF), unk58(1.0f), unk5C(1.0f), unk60(0), unk64(0), unk68(false)
    {}

    float           unk00;    // 00
    float           unk04;    // 04
    CellArraye251c0 unk08;    // 08
    CellArraye25250 unk28;    // 28
    std::uint64_t   unk48;    // 48
    std::int32_t    minimum;  // 50
    std::int32_t    maximum;  // 54
    float           unk58;    // 58
    float           unk5C;    // 5C
    std::uint32_t   unk60;    // 60
    std::uint32_t   unk64;    // 64
    bool            unk68;    // 68
};
static_assert(sizeof(GlyphRasterizer) == 0x70, "GlyphRasterizer size");

// Eleven numbers the constructor sets; presumably settings as well. The first four equal the last four of PackSettings.
struct StrokeSettings
{
    // The values every object starts with.
    StrokeSettings() :
        unk00(3), unk04(2), unk08(2), unk0C(4.0f), unk10(0), unk14(0), unk18(0), unk1C(0), unk20(0.5f), unk24(0.5f), unk28(1.0f)
    {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    float         unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    float         unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
};
static_assert(sizeof(StrokeSettings) == 0x2C, "StrokeSettings size");

// A member that a merged function sets up.
class Recorde963c0 : public Obje963c0
{
public:
    // Sets the start values.
    Recorde963c0() { Functione963c0(); }
};
static_assert(sizeof(Recorde963c0) == 0x110, "Recorde963c0 size");

// A buffer that a merged function sets up with its owner.
struct Buffere86aa0 : public Statee86aa0
{
    // Starts with no size, in the first mode.
    explicit Buffere86aa0(void* a_owner) { Functione86aa0(this, a_owner, 0, 0); }
};
static_assert(sizeof(Buffere86aa0) == 0x20, "Buffere86aa0 size");

class Obje68510 : public GRefCountImplCore
{
public:
    explicit Obje68510(void* a_owner);  // compared: 0xe68510
    ~Obje68510() override;              // its deleting form is at 0xe69340

    GlyphRasterizer unk10;   // 010
    GlyphRasterizer unk80;   // 080
    PackSettings    unkF0;   // 0F0
    CellArraye26fc0 unk108;  // 108
    bool            unk128;  // 128
    Obje68780       unk130;  // 130
    StrokeSettings  unk498;  // 498
    CellArraye26fc0 unk4C8;  // 4C8
    bool            unk4E8;  // 4E8
    CellArraye694b0 unk4F0;  // 4F0
    CellArraye69420 unk510;  // 510
    std::uint64_t   unk530[2];  // 530
    Recorde963c0    unk540;  // 540
    Buffere86aa0    unk650;  // 650
    std::uint32_t   unk670;  // 670
    std::uint64_t   unk678;  // 678
};
static_assert(offsetof(Obje68510, unk80) == 0x80, "unk80 offset");
static_assert(offsetof(Obje68510, unkF0) == 0xF0, "unkF0 offset");
static_assert(offsetof(Obje68510, unk130) == 0x130, "unk130 offset");
static_assert(offsetof(Obje68510, unk498) == 0x498, "unk498 offset");
static_assert(offsetof(Obje68510, unk4C8) == 0x4C8, "unk4C8 offset");
static_assert(offsetof(Obje68510, unk540) == 0x540, "unk540 offset");
static_assert(offsetof(Obje68510, unk650) == 0x650, "unk650 offset");
static_assert(sizeof(Obje68510) == 0x680, "the size its creators allocate");
