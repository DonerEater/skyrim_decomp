// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written against the pinned image listing; the class and its emission helper follow the merged unit Objecte5a5e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GRefCountImplCore, GRefCountImpl, GPtr, g_globalHeap3275ae0, GString: from thirdparty/scaleform/ResourceSlot_d076c0.h and bscore/MemoryContextImpl_d7d810.h, labelled there
// Objecte5a890, PartArraye5a890, Parte5a890: STANDIN GUESS(low)
// Objecte5a890::Objecte5a890, Objecte5a890::~Objecte5a890, PartArraye5a890::~PartArraye5a890, entries, count, capacity, entry, left, unk10, unk18, name, unk28, unk30, unk38, parts, unk58, unk60, unk68, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/ResourceSlot_d076c0.h"

// A counted object that this one keeps alive; what it is, is not known.
class Parte5a890 : public GRefCountImpl
{
};

// An array of counted pointers in one block of the global heap.
class PartArraye5a890
{
public:
    // Releases the entries from the last to the first, then frees the block.
    ~PartArraye5a890()
    {
        GPtr<Parte5a890>* entry = entries + count - 1;
        for (std::size_t left = count; left; --left) {
            entry->~GPtr();
            --entry;
        }
        g_globalHeap3275ae0->Free(entries);
    }

    GPtr<Parte5a890>* entries;  // 00
    std::size_t count;          // 08
    std::size_t capacity;       // 10
};
static_assert(sizeof(PartArraye5a890) == 0x18, "PartArraye5a890 size");

class Objecte5a890 : public GRefCountImplCore
{
public:
    Objecte5a890();
    virtual ~Objecte5a890() = default;  // compared: 0xe5a890, the scalar deleting destructor

    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    GString name;              // 20
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    PartArraye5a890 parts;     // 40
    GPtr<Parte5a890> unk58;    // 58
    GPtr<Parte5a890> unk60;    // 60
    GPtr<Parte5a890> unk68;    // 68
    GPtr<Parte5a890> unk70;    // 70
};
static_assert(offsetof(Objecte5a890, name) == 0x20, "name offset");
static_assert(offsetof(Objecte5a890, parts) == 0x40, "parts offset");
static_assert(offsetof(Objecte5a890, unk58) == 0x58, "unk58 offset");
static_assert(sizeof(Objecte5a890) == 0x78, "Objecte5a890 size");
