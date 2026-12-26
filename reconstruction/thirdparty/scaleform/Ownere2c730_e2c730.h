// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below and through GHashSetBase_de8370.h).
// Code origin: written from the pinned image listing; the counted bases follow thirdparty/scaleform/GFxResourceLib_d07380 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT), and the table clearing comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GRefCountImpl, GRefCountImpl::Release: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownere2c730, Ownere2c730::Ownere2c730, Ownere2c730::~Ownere2c730, unk10, unk30, unk38, unk40, unk48, unk50, unk108, unk168, unk1B0, unk1D0, unk1F0, unk218, unk220: STANDIN GUESS(low); the class has no type information and is not identified
// PagedStoragee2c480, PagedStoragee2c480::~PagedStoragee2c480, PagedStoragee2c540, PagedStoragee2c540::~PagedStoragee2c540, unk00: STANDIN GUESS(low); the first one is compared in the open pull request 4119, whose header is not merged
// BlockListe2c730_1b0, BlockListe2c730_1b0::~BlockListe2c730_1b0, BlockListe2c730_1d0, BlockListe2c730_1d0::~BlockListe2c730_1d0, EntrySete2c730, EntrySete2c730::~EntrySete2c730, CountedPtre2c730, CountedPtre2c730::~CountedPtre2c730, object: STANDIN GUESS(low)
// refCount, unk0C, a_object: GUESS(low)
// GMemory, GHashSetBase, Valuee2c8a0: from GHashSetBase_de8370.h; Obje251c0, Obje25250: from unmapped/support; labelled there
#pragma once

#include "../../unmapped/support/Obje251c0.h"
#include "../../unmapped/support/Obje25250.h"
#include "GHashSetBase_de8370.h"

#include <cstddef>
#include <cstdint>

// The counted base of Scaleform objects. Declared again: GRefCountNTSImpl.h has no operator delete, and the merged classes with one
// free through a heap global of their own instead of GMemory.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// The same with an atomic count.
class GRefCountImpl : public GRefCountImplCore
{
public:
    void Release();  // callee at 0xcf3250
};

// Holds one reference to a counted object.
struct CountedPtre2c730
{
    // Drops the reference.
    ~CountedPtre2c730()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountImpl* object;  // 00
};

// A list of heap blocks that frees them at the end.
struct BlockListe2c730_1b0 : Obje251c0
{
    // Frees the blocks.
    ~BlockListe2c730_1b0() { Functione251c0(); }
};

// Another list of the same kind, with its own release function.
struct BlockListe2c730_1d0 : Obje25250
{
    // Frees the blocks.
    ~BlockListe2c730_1d0() { Functione25250(); }
};

// Storage in pages; what it holds is not known.
struct PagedStoragee2c480
{
    // Presumably frees the pages.
    ~PagedStoragee2c480();  // callee at 0xe2c480, declared only

    std::uint64_t unk00[12];  // 00
};

// More storage in pages; what it holds is not known.
struct PagedStoragee2c540
{
    // Presumably frees the pages.
    ~PagedStoragee2c540();  // callee at 0xe2c540, declared only

    std::uint64_t unk00[23];  // 00
};

// A set whose entries need no destruction.
class EntrySete2c730 : public GHashSetBase<Valuee2c8a0>
{
public:
    // Marks the entries unused and frees the table.
    ~EntrySete2c730() { Clear(); }
};

// A counted object with paged storage and a set, perhaps a cache (a guess).
class Ownere2c730 : public GRefCountImplCore
{
public:
    Ownere2c730();

    // Nothing of its own to do: the members release what they hold, the last one first.
    ~Ownere2c730() override {}

    std::uint64_t       unk10[4];  // 10
    CountedPtre2c730    unk30;     // 30
    CountedPtre2c730    unk38;     // 38
    CountedPtre2c730    unk40;     // 40
    std::uint64_t       unk48;     // 48
    PagedStoragee2c540  unk50;     // 50
    PagedStoragee2c480  unk108;    // 108
    std::uint64_t       unk168[9]; // 168
    BlockListe2c730_1b0 unk1B0;    // 1B0
    BlockListe2c730_1d0 unk1D0;    // 1D0
    std::uint64_t       unk1F0[5]; // 1F0
    EntrySete2c730      unk218;    // 218
    std::uint64_t       unk220;    // 220
};
static_assert(offsetof(Ownere2c730, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Ownere2c730, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(Ownere2c730, unk108) == 0x108, "unk108 offset");
static_assert(offsetof(Ownere2c730, unk1B0) == 0x1B0, "unk1B0 offset");
static_assert(offsetof(Ownere2c730, unk1D0) == 0x1D0, "unk1D0 offset");
static_assert(offsetof(Ownere2c730, unk218) == 0x218, "unk218 offset");
static_assert(sizeof(Ownere2c730) == 0x228, "the size the deleting destructor gives");
