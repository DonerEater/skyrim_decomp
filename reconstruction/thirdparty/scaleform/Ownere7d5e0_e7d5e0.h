// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below and through GHashSetBase_de8370.h).
// Code origin: written from the pinned image listing; the set wrapper and the operator delete follow thirdparty/scaleform/Ownere2c730_e2c730 of the open pull request 4298 (commit cd256d2f7d, same contributor, MIT), and the table clearing comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownere7d5e0, Ownere7d5e0::Ownere7d5e0, Ownere7d5e0::~Ownere7d5e0, unk10, unk20, unk28, unk30, unk50, unk70, unk90, unk98, unkB8, unkD8: STANDIN GUESS(low); the class has no type information and is not identified
// EntrySete7d5e0, EntrySete7d5e0::~EntrySete7d5e0, Value18e7d5e0, Value10e7d5e0, unk00: STANDIN GUESS(low); only the size of an entry is known
// BlockArraye7d380, BlockArraye7d380::~BlockArraye7d380, BlockArraye7d1d0, BlockArraye7d1d0::~BlockArraye7d1d0, BlockArraye7d260, BlockArraye7d260::~BlockArraye7d260, BlockArraye7d2f0, BlockArraye7d2f0::~BlockArraye7d2f0: STANDIN GUESS(low)
// Ownere7d5e0::operator delete, a_object: GUESS(low)
// GMemory, GHashSetBase: from GHashSetBase_de8370.h; GRefCountImplCore: from GRefCountNTSImpl.h; Obje7d1d0, Obje7d260, Obje7d2f0, Obje7d380: from unmapped/support; labelled there
// Adapted bodies: EntrySete7d5e0::~EntrySete7d5e0 and Ownere7d5e0::operator delete, from thirdparty/scaleform/Ownere2c730_e2c730 of the open pull request 4298 (commit cd256d2f7d, same contributor, MIT).
#pragma once

#include "../../unmapped/support/Obje7d1d0.h"
#include "../../unmapped/support/Obje7d260.h"
#include "../../unmapped/support/Obje7d2f0.h"
#include "../../unmapped/support/Obje7d380.h"
#include "GHashSetBase_de8370.h"
#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

// A set value of 0x18 bytes that needs no destruction; what it holds is not known.
struct Value18e7d5e0
{
    std::uint64_t unk00[3];  // 00
};

// A set value of 0x10 bytes that needs no destruction; what it holds is not known.
struct Value10e7d5e0
{
    std::uint64_t unk00[2];  // 00
};

// A set that frees its table at the end.
template <class T>
class EntrySete7d5e0 : public GHashSetBase<T>
{
public:
    // Marks the entries unused and frees the table.
    ~EntrySete7d5e0() { this->Clear(); }
};

// Four arrays of heap blocks. The image has a release function of its own for each kind.
struct BlockArraye7d380 : Obje7d380
{
    // Frees the blocks.
    ~BlockArraye7d380() { Functione7d380(); }
};

struct BlockArraye7d1d0 : Obje7d1d0
{
    // Frees the blocks.
    ~BlockArraye7d1d0() { Functione7d1d0(); }
};

struct BlockArraye7d260 : Obje7d260
{
    // Frees the blocks.
    ~BlockArraye7d260() { Functione7d260(); }
};

struct BlockArraye7d2f0 : Obje7d2f0
{
    // Frees the blocks.
    ~BlockArraye7d2f0() { Functione7d2f0(); }
};

// A counted object with three sets and five arrays of heap blocks.
class Ownere7d5e0 : public GRefCountImplCore
{
public:
    Ownere7d5e0();

    // Nothing of its own to do: the members release what they hold, the last one first.
    ~Ownere7d5e0() override {}

    // The object goes back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }

    std::uint64_t                 unk10[2];  // 10
    EntrySete7d5e0<Value18e7d5e0> unk20;     // 20
    EntrySete7d5e0<Value18e7d5e0> unk28;     // 28
    BlockArraye7d380              unk30;     // 30
    BlockArraye7d1d0              unk50;     // 50
    BlockArraye7d380              unk70;     // 70
    EntrySete7d5e0<Value10e7d5e0> unk90;     // 90
    BlockArraye7d260              unk98;     // 98
    BlockArraye7d2f0              unkB8;     // B8
    std::uint64_t                 unkD8[2];  // D8
};
static_assert(offsetof(Ownere7d5e0, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Ownere7d5e0, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(Ownere7d5e0, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Ownere7d5e0, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(Ownere7d5e0, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(Ownere7d5e0, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(Ownere7d5e0, unk98) == 0x98, "unk98 offset");
static_assert(offsetof(Ownere7d5e0, unkB8) == 0xB8, "unkB8 offset");
static_assert(sizeof(Ownere7d5e0) == 0xE8, "the size the deleting destructor gives");
