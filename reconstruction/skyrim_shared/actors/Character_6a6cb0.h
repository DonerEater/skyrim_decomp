// Source exposure: mixed (community headers; FNV sibling, only the location that the origin check reports; sibling symbol map; the pinned image listing); unmapped/support/Obj549320.h and unmapped/support/Obj549350.h labelled there.
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nismartpointer.h:128 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nismartpointer.h:145 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Character, NiRefObject, NiPointer, _refCount, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock, event_source_send: from leaves/BSTEventSource.h, labelled there
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
// Character::Function6a6cb0, Holder6a6cb0, Holder6a6cb0::Unk_00, Holder6a6cb0::Unk_01, Holder6a6cb0::Unk_02, Object6a6cb0, Entry6a6cb0, Query6a6cb0, Function548320, holder38, lock, capacity, heap, local, count, index, arg, flag, unk00, unk0C, unk10, unk44, unk54, unkA8, GetEntries: STANDIN GUESS(low)
// data, record: GUESS(low)
// DataA549320, DataA549350: from unmapped/support/Obj549320.h and unmapped/support/Obj549350.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/AutoMemContext.h"
#include "../../leaves/BSTEventSource.h"
#include "../../unmapped/support/Obj549320.h"
#include "../../unmapped/support/Obj549350.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t _refCount;           // 08
    std::uint32_t unk0C;               // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        T* released = _ptr;
        // the count is shared between threads, so it drops atomically
        if (released && _InterlockedDecrement(reinterpret_cast<volatile long*>(&released->_refCount)) == 0) {
            delete released;
        }
    }

    T* _ptr;
};

struct Entry6a6cb0
{
    union
    {
        std::uint64_t value;  // 00
        DataA549320 data;     // 00, what Function549320 takes
        DataA549350 record;   // 00, what Function549350 takes
    };
};

struct Query6a6cb0
{
    void* arg;   // 00
    bool flag;   // 08
};

void Function548320(Query6a6cb0* a_query, Entry6a6cb0* a_entry);

class Object6a6cb0 : public NiRefObject
{
public:
    std::uint8_t unk10[0x30];  // 10
    std::int32_t capacity;     // 40
    std::uint32_t unk44;       // 44
    // the entries are stored in place when the capacity is negative
    union
    {
        Entry6a6cb0* heap;      // 48
        Entry6a6cb0  local[1];  // 48
    };
    std::uint32_t count;       // 50
    std::uint8_t unk54[0x4C];  // 54
    BSSpinLock lock;           // A0
    std::uint8_t unkA8[8];     // A8
    std::uint32_t index;       // B0

    Entry6a6cb0* GetEntries() { return capacity < 0 ? local : heap; }
};
static_assert(offsetof(Object6a6cb0, capacity) == 0x40, "capacity offset");
static_assert(offsetof(Object6a6cb0, count) == 0x50, "count offset");
static_assert(offsetof(Object6a6cb0, lock) == 0xA0, "lock offset");
static_assert(offsetof(Object6a6cb0, index) == 0xB0, "index offset");

class Holder6a6cb0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual bool Unk_02(NiPointer<Object6a6cb0>& a_out);  // 02
};

class Character
{
public:
    bool Function6a6cb0(void* a_arg);

    std::uint8_t unk00[0x38];  // 00
    Holder6a6cb0 holder38;     // 38
};
static_assert(offsetof(Character, holder38) == 0x38, "holder38 offset");
