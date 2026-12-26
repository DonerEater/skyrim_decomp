// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's RTTI; CommonLibSSE-NG declarations labelled below and through GHashSetBase_de8370.h).
// Code origin: written from the pinned image listing; the empty GFxState destructor follows the merged GFxRenderConfig_e77f20.h; the table clearing comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG, and the layout of GFxFontCacheManager follows reconstruction/thirdparty/scaleform/GFxTextClipboard_d8eb20.h on contrib/batch-54 (pull request 4096, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontCacheManager, GFxFontCacheManager::~GFxFontCacheManager, GFxFontCache, GFxFontCache::~GFxFontCache, GFxFontCache::Clear: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxState: STANDIN EXE_RTTI
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxState::~GFxState, refCount, unk0C, unk10, unk18, fontCache: GUESS(low)
// CacheHandlerA, CacheHandlerA::~CacheHandlerA, CacheHandlerB, CacheHandlerB::~CacheHandlerB, PageList, PageList::~PageList, Page, GlyphCachee9e080, GlyphCachee9e080::~GlyphCachee9e080, CacheSet, CacheSet::~CacheSet: STANDIN GUESS(low)
// CellArraye251c0, CellArraye251c0::~CellArraye251c0, CellArraye25250, CellArraye25250::~CellArraye25250, CellArraye26fc0, CellArraye26fc0::~CellArraye26fc0, GlyphRasterizer, Valuee6dce0Small, Valuee6dce0Large: STANDIN GUESS(low)
// unk00, unk08, unk20, unk28, unk40, unk58, unk60, unk80, unk90, unkD20, unkD28, unkD50, unkD60, unkD68, unkD80, unkDA0, unkDB0, unkE20, unkE90, unkEB0, first, last, items, nextPage, page, following, kItemBytes, a_object: GUESS(low)
// WaitConditionBase, Obje251c0, Obje25250, Obje26fc0, GMemory, GHashSetBase: from WaitConditionImpl_e13b80.h, GHashSetBase_de8370.h and, under unmapped/support, Obje251c0.h, Obje25250.h and Obje26fc0.h, labelled there
#pragma once

#include "../../unmapped/support/Obje251c0.h"
#include "../../unmapped/support/Obje25250.h"
#include "../../unmapped/support/Obje26fc0.h"
#include "GHashSetBase_de8370.h"
#include "WaitConditionImpl_e13b80.h"

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class GFxState : public GRefCountImplCore
{
public:
    // Nothing of its own to release.
    ~GFxState() override {}

    std::uint64_t unk10;  // 10
};

// Two objects inside the cache that other parts of the renderer call back.
class CacheHandlerA
{
public:
    // Nothing to release.
    virtual ~CacheHandlerA() {}

    std::uint64_t unk08;  // 08
};

class CacheHandlerB
{
public:
    // Nothing to release.
    virtual ~CacheHandlerB() {}
};

// A chain of heap blocks with the items of a cache.
template <std::size_t kItemBytes>
struct PageList
{
    struct Page
    {
        std::uint8_t items[kItemBytes];  // 00
        Page*        nextPage;
    };

    // Frees every block.
    ~PageList()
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
    std::uint64_t unk10[3];  // 10
};

// The set of cached glyph images.
struct GlyphCachee9e080
{
    ~GlyphCachee9e080();  // callee at 0xe9e080, declared only

    std::uint64_t unk00[0x192];  // 00
};

// A set that empties itself.
template <class T>
class CacheSet : public GHashSetBase<T>
{
public:
    // Empties the set and frees its table.
    ~CacheSet() { this->Clear(); }
};

// Three kinds of block arrays that empty themselves.
class CellArraye251c0 : public Obje251c0
{
public:
    // Frees every block and the array.
    ~CellArraye251c0() { Functione251c0(); }
};

class CellArraye25250 : public Obje25250
{
public:
    // Frees every block and the array.
    ~CellArraye25250() { Functione25250(); }
};

class CellArraye26fc0 : public Obje26fc0
{
public:
    // Frees every block and the array.
    ~CellArraye26fc0() { Functione26fc0(); }
};

// Presumably turns a glyph outline into an image; the cache has two of them.
struct GlyphRasterizer
{
    CellArraye251c0 unk00;     // 00
    CellArraye25250 unk20;     // 20
    std::uint64_t   unk40[6];  // 40
};
static_assert(sizeof(GlyphRasterizer) == 0x70, "GlyphRasterizer size");

// The values of the two sets; what they hold is not known.
struct Valuee6dce0Small
{
    std::uint64_t unk00[2];  // 00
};

struct Valuee6dce0Large
{
    std::uint64_t unk00[4];  // 00
};

// The cached fonts and glyphs.
class GFxFontCache
{
public:
    // Empties the cache; the members then free their memory.
    ~GFxFontCache() { Clear(); }

    // The cache goes back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }

    void Clear();  // callee at 0xe6e9e0, declared only

    std::uint64_t              unk00[2];   // 000
    CacheHandlerA              unk10;      // 010
    CacheHandlerB              unk20;      // 020
    std::uint64_t              unk28[6];   // 028
    PageList<0xFE0>            unk58;      // 058
    std::uint64_t              unk80[2];   // 080
    GlyphCachee9e080           unk90;      // 090
    CacheSet<Valuee6dce0Small> unkD20;     // D20
    PageList<0x13D8>           unkD28;     // D28
    std::uint64_t              unkD50[2];  // D50
    CacheSet<Valuee6dce0Large> unkD60;     // D60
    std::uint64_t              unkD68[3];  // D68
    CellArraye26fc0            unkD80;     // D80
    std::uint64_t              unkDA0[2];  // DA0
    GlyphRasterizer            unkDB0;     // DB0
    GlyphRasterizer            unkE20;     // E20
    std::uint64_t              unkE90[4];  // E90
    WaitConditionBase          unkEB0;     // EB0
};
static_assert(offsetof(GFxFontCache, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(GFxFontCache, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(GFxFontCache, unkD20) == 0xD20, "unkD20 offset");
static_assert(offsetof(GFxFontCache, unkD60) == 0xD60, "unkD60 offset");
static_assert(offsetof(GFxFontCache, unkD80) == 0xD80, "unkD80 offset");
static_assert(offsetof(GFxFontCache, unkDB0) == 0xDB0, "unkDB0 offset");
static_assert(offsetof(GFxFontCache, unkEB0) == 0xEB0, "unkEB0 offset");
static_assert(sizeof(GFxFontCache) == 0xED8, "the size its deleting destructor gives");

// The state object through which a movie finds the font cache.
class GFxFontCacheManager : public GFxState
{
public:
    ~GFxFontCacheManager() override;  // compared: 0xe6dce0

    std::uint64_t unk18[8];   // 18
    GFxFontCache* fontCache;  // 58
};
static_assert(offsetof(GFxFontCacheManager, fontCache) == 0x58, "fontCache offset");
