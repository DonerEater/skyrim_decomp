// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled in the included headers).
// Code origin: written from the pinned image listing; the layout and the small destructors follow thirdparty/scaleform/GFxFontCacheManager_e6dce0 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT), and the table clearing comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontCache, GFxFontCache::GFxFontCache, GFxFontCache::~GFxFontCache, GFxFontCache::Clear: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CacheHandler1a3fd60, CacheHandler1a3bc78, CacheHandler1a3fd70, CacheHandler1a3fd80, Slot01, cache: STANDIN GUESS(low); named after the addresses of their tables
// ItemPages, ItemPages::ItemPages, ItemPages::~ItemPages, Page, items, nextPage, kItemsPerPage, first, last, used, freeHead, source, page, following, ItemLink, ItemLink::ItemLink, prev, next, Iteme6d9b0Small, Iteme6d9b0Large: STANDIN GUESS(low)
// GlyphCachee9e080, GlyphCachee9e080::GlyphCachee9e080, GlyphCachee9e080::~GlyphCachee9e080, CacheSet, CacheSet::CacheSet, CacheSet::~CacheSet, Valuee6d9b0Small, Valuee6d9b0Large: STANDIN GUESS(low)
// CellArraye251c0, CellArraye251c0::~CellArraye251c0, CellArraye25250, CellArraye25250::~CellArraye25250, CellArraye26fc0, CellArraye26fc0::~CellArraye26fc0: STANDIN GUESS(low)
// PackSettings, GlyphRasterizer, minimum, maximum, CacheMatrix, SetShear, a_angleX, a_angleY, shearX, shearY: STANDIN GUESS(low)
// heap, a_heap, steps, slantAngle, slantMatrix, GFxFontCache::lock, g_stepLimits20ce7f0, step, i: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk20, unk28, unk48, unk49, unk4A, unk4C, unk50, unk58, unk5C, unk60, unk64, unk68, unk80, unk90, unkD20, unkD28, unkD50, unkD60, unkD68, unkD80, unkDA0, unkDA8, unkE18, unkE88, unkE90, unkE94: GUESS(low)
// GLock, GMemory, GMemoryHeap, GHashSetBase, GMatrix2D, Obje251c0, Obje25250, Obje26fc0: from GFxResourceWeakLib_d074b0.h, GHashSetBase_de8370.h, GMatrix2D.h and, under unmapped/support, Obje251c0.h, Obje25250.h and Obje26fc0.h, labelled there
// Adapted bodies: ItemPages::~ItemPages (PageList there), CacheSet::~CacheSet and the destructors of the three cell arrays from thirdparty/scaleform/GFxFontCacheManager_e6dce0 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT); CacheMatrix::CacheMatrix follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h:8 (MIT).
#pragma once

#include "../../unmapped/support/Obje251c0.h"
#include "../../unmapped/support/Obje25250.h"
#include "../../unmapped/support/Obje26fc0.h"
#include "GFxResourceWeakLib_d074b0.h"
#include "GHashSetBase_de8370.h"
#include "GMatrix2D.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

class GFxFontCache;

// Two interfaces with an object of the cache behind each; what they are for is not known.
class CacheHandler1a3fd60
{
public:
    // Nothing to release.
    virtual ~CacheHandler1a3fd60() {}
    virtual void Slot01() = 0;
};

class CacheHandler1a3bc78
{
public:
    // Clears the three words; what they are is not known.
    CacheHandler1a3bc78() : unk08(0), unk10(0), unk18(0) {}

    // Nothing to release.
    virtual ~CacheHandler1a3bc78() {}
    virtual void Slot01();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class CacheHandler1a3fd70 : public CacheHandler1a3fd60
{
public:
    // The cache is filled in later.
    CacheHandler1a3fd70() {}
    void Slot01() override;

    GFxFontCache* cache;  // 08
};

class CacheHandler1a3fd80 : public CacheHandler1a3bc78
{
public:
    // The cache is filled in later.
    CacheHandler1a3fd80() {}
    void Slot01() override;

    GFxFontCache* cache;  // 20
};
static_assert(sizeof(CacheHandler1a3fd80) == 0x28, "the size its deleting destructor gives");

// Hands out items from heap blocks of 127.
template <class T>
class ItemPages
{
public:
    static constexpr std::uint32_t kItemsPerPage = 127;

    struct Page
    {
        T     items[kItemsPerPage];  // 00
        Page* nextPage;
    };

    // No block yet: the last one counts as full.
    ItemPages() : first(nullptr), last(nullptr), used(kItemsPerPage), freeHead(nullptr), source(this) {}

    // Frees every block.
    ~ItemPages()
    {
        Page* page = first;
        while (page) {
            Page* const following = page->nextPage;
            GMemory::pGlobalHeap->Free(page);
            page = following;
        }
    }

    Page*         first;     // 00
    Page*         last;      // 08
    std::uint32_t used;      // 10
    T*            freeHead;  // 18
    ItemPages*    source;    // 20
};

// The ends of a ring; an empty ring points at itself.
struct ItemLink
{
    // Starts empty.
    ItemLink() : prev(this), next(this) {}

    ItemLink* prev;  // 00
    ItemLink* next;  // 08
};

// The items of the two rings; only their sizes are known.
struct Iteme6d9b0Small
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(ItemPages<Iteme6d9b0Small>::Page) == 0xFE8, "the link to the next block is the last member");

struct Iteme6d9b0Large
{
    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(ItemPages<Iteme6d9b0Large>::Page) == 0x13E0, "the link to the next block is the last member");

// Presumably keeps the glyph images.
class GlyphCachee9e080
{
public:
    GlyphCachee9e080();   // callee at 0xe9d5d0
    ~GlyphCachee9e080();  // callee at 0xe9e080

    std::uint64_t unk00[0x172];  // 000
};

// A set that starts without a table and frees it at the end.
template <class T>
class CacheSet : public GHashSetBase<T>
{
public:
    // No table yet.
    CacheSet() { this->table = nullptr; }

    // Empties the set and frees its table.
    ~CacheSet() { this->Clear(); }
};

// The values of the two sets; what they hold is not known.
struct Valuee6d9b0Small
{
    std::uint64_t unk00[2];  // 00
};

struct Valuee6d9b0Large
{
    std::uint64_t unk00[4];  // 00
};

// Three kinds of block arrays that start empty and free their blocks at the end.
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

    // Frees every block and the array.
    ~CellArraye251c0() { Functione251c0(); }
};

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

    // Frees every block and the array.
    ~CellArraye25250() { Functione25250(); }
};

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

    // Frees every block and the array.
    ~CellArraye26fc0() { Functione26fc0(); }
};

// Six numbers the constructor sets; presumably settings of the glyph packing.
struct PackSettings
{
    // The values every cache starts with.
    PackSettings() : unk00(1.0f), unk04(1.0f), unk08(3), unk0C(2), unk10(2), unk14(4.0f) {}

    float         unk00;  // 00
    float         unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    float         unk14;  // 14
};

// Presumably turns a glyph outline into an image; the cache has two of them.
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
static_assert(offsetof(GlyphRasterizer, unk28) == 0x28, "GlyphRasterizer::unk28 offset");
static_assert(sizeof(GlyphRasterizer) == 0x70, "GlyphRasterizer size");

// A matrix that starts as the identity.
class CacheMatrix : public GMatrix2D
{
public:
    // Starts as the identity.
    CacheMatrix() { SetIdentity(); }

    // Turns the matrix into a slant by the two angles.
    void SetShear(float a_angleX, float a_angleY)
    {
        const float shearX = tanf(a_angleX);
        const float shearY = tanf(a_angleY);
        data[1][0] = shearY;
        data[0][1] = shearX;
        data[0][0] = 1.0f;
        data[0][2] = 0.0f;
        data[1][1] = 1.0f;
        data[1][2] = 0.0f;
    }
};

// The largest number of each step, from the second entry on.
extern const std::uint32_t g_stepLimits20ce7f0[];

// The cached fonts and glyphs.
class GFxFontCache
{
public:
    explicit GFxFontCache(GMemoryHeap* a_heap);  // compared: 0xe6d9b0
    ~GFxFontCache();                            // compared: 0xe6dd20

    void Clear();  // callee at 0xe6e9e0

    GMemoryHeap*                heap;         // 000
    std::uint64_t               unk08;        // 008
    CacheHandler1a3fd70         unk10;        // 010
    CacheHandler1a3fd80         unk20;        // 020
    bool                        unk48;        // 048
    bool                        unk49;        // 049
    bool                        unk4A;        // 04A
    std::uint32_t               unk4C;        // 04C
    std::uint32_t               unk50;        // 050
    ItemPages<Iteme6d9b0Small>  unk58;        // 058
    ItemLink                    unk80;        // 080
    GlyphCachee9e080            unk90;        // 090
    std::uint8_t                steps[256];   // C20
    CacheSet<Valuee6d9b0Small>  unkD20;       // D20
    ItemPages<Iteme6d9b0Large>  unkD28;       // D28
    ItemLink                    unkD50;       // D50
    CacheSet<Valuee6d9b0Large>  unkD60;       // D60
    PackSettings                unkD68;       // D68
    CellArraye26fc0             unkD80;       // D80
    bool                        unkDA0;       // DA0
    GlyphRasterizer             unkDA8;       // DA8
    GlyphRasterizer             unkE18;       // E18
    std::uint32_t               unkE88;       // E88
    float                       slantAngle;   // E8C
    float                       unkE90;       // E90
    float                       unkE94;       // E94
    CacheMatrix                 slantMatrix;  // E98
    GLock                       lock;         // EB0
};
static_assert(offsetof(GFxFontCache, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(GFxFontCache, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(GFxFontCache, steps) == 0xC20, "steps offset");
static_assert(offsetof(GFxFontCache, unkD20) == 0xD20, "unkD20 offset");
static_assert(offsetof(GFxFontCache, unkD60) == 0xD60, "unkD60 offset");
static_assert(offsetof(GFxFontCache, unkD80) == 0xD80, "unkD80 offset");
static_assert(offsetof(GFxFontCache, unkDA8) == 0xDA8, "unkDA8 offset");
static_assert(offsetof(GFxFontCache, slantAngle) == 0xE8C, "slantAngle offset");
static_assert(offsetof(GFxFontCache, slantMatrix) == 0xE98, "slantMatrix offset");
static_assert(offsetof(GFxFontCache, lock) == 0xEB0, "lock offset");
static_assert(sizeof(GFxFontCache) == 0xED8, "the size the deleting destructor gives");
