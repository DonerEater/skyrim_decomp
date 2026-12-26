// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the deletion through the heap word in front of an object follows the matched 0x14ab970 (reconstruction/unmapped/support/Owner14ab970_14ab970.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner14de1d0, RefObj14de1d0, RefPtr14de1d0, SubTable120_14de1d0, SubTable180_14de1d0, TableEntry14de1d0, ScrapPayload14de1d0, Clear, refCount, ptr, unk00, unk04, unk08, unk10, unk18, unk20, unk58, unk88, unkB8, unkE8, unk118, unk148, unk178, unk1B0, name08, refObj10, table28, name50, table60, table90, tableC0, tableF0, table120, table150, table180, name1A8, member1B8, capacity, freeCount, lastFree, allocator, entries, key, value, next, table, a_object, block, heap, entry, remaining, obj: GUESS(low) STANDIN
// BSFixedString: declared and labelled in bscore/BSFixedString.h
// ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24); declared in bscore/ScrapHeap_ce01d0.h
// ScrapVariableTable9bffc0: declared and labelled in bsscript/ScrapVariableTable9bffc0.h
// ScatterTable_9bff00, Value_14e33d0: declared and labelled in bscore/ScatterTable_9bff00.h
// Function_14dc520, Function_14e3490, Function_14a1360: declared and labelled in their included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/ScatterTable_9bff00.h"
#include "../../bscore/ScrapHeap_ce01d0.h"
#include "../../bsscript/ScrapVariableTable9bffc0.h"
#include "Function_14a1360.h"
#include "Function_14dc520.h"
#include "Function_14e3490.h"

struct RefObj14de1d0
{
    ~RefObj14de1d0();  // callee at 0x1491e00

    std::int32_t  refCount;  // 00
    std::uint32_t unk04;     // 04
    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(RefObj14de1d0) == 0x38, "RefObj14de1d0 size");

// Intrusive smart pointer holding one reference to a counted RefObj14de1d0.
struct RefPtr14de1d0
{
    ~RefPtr14de1d0()
    {
        RefObj14de1d0* const obj = ptr;
        // atomic: the count is shared between threads; volatile: _InterlockedDecrement takes a volatile long pointer.
        if (obj && _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refCount)) == 0) {
            delete obj;
        }
    }

    RefObj14de1d0* ptr;  // 00
};
static_assert(sizeof(RefPtr14de1d0) == 0x8, "RefPtr14de1d0 size");

struct SubTable120_14de1d0
{
    ~SubTable120_14de1d0();  // callee at 0x14e3300

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    ScrapHeap*    allocator;  // 18
    void*         entries;    // 20
};
static_assert(sizeof(SubTable120_14de1d0) == 0x28, "SubTable120_14de1d0 size");

// An object whose memory starts one word in front of it; that word names the heap the memory came from.
struct ScrapPayload14de1d0
{
    // Gives the memory back to the heap named in front of the object.
    static void operator delete(void* a_object)
    {
        void*      block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
        ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
        heap->Deallocate(block);
    }

    std::uint64_t       unk00;  // 00
    SubTable120_14de1d0 table;  // 08
};
static_assert(offsetof(ScrapPayload14de1d0, table) == 0x8, "ScrapPayload14de1d0::table offset");

struct TableEntry14de1d0
{
    BSFixedString        key;    // 00
    ScrapPayload14de1d0* value;  // 08
    TableEntry14de1d0*   next;   // 10
};
static_assert(sizeof(TableEntry14de1d0) == 0x18, "TableEntry14de1d0 size");

struct SubTable180_14de1d0
{
    void Clear()
    {
        TableEntry14de1d0* entry = entries;
        if (entry != nullptr) {
            std::uint32_t remaining = capacity;
            if (remaining != 0) {
                do {
                    --remaining;
                    if (entry->next != nullptr) {
                        if (entry->value != nullptr) {
                            delete entry->value;
                        }
                        entry->next = nullptr;
                        entry->key.~BSFixedString();
                    }
                    ++entry;
                } while (remaining != 0);
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    ~SubTable180_14de1d0();  // callee at 0x14e3260

    std::uint32_t      unk00;      // 00
    std::uint32_t      capacity;   // 04
    std::uint32_t      freeCount;  // 08
    std::uint32_t      lastFree;   // 0C
    std::uint64_t      unk10;      // 10
    ScrapHeap*         allocator;  // 18
    TableEntry14de1d0* entries;    // 20
};
static_assert(sizeof(SubTable180_14de1d0) == 0x28, "SubTable180_14de1d0 size");

struct Owner14de1d0
{
    ~Owner14de1d0();  // compared: 0x14de1d0

    std::uint64_t                      unk00;      // 00
    BSFixedString                      name08;     // 08
    RefPtr14de1d0                      refObj10;   // 10
    std::uint64_t                      unk18;      // 18
    std::uint64_t                      unk20;      // 20
    Function_14dc520                   table28;    // 28
    BSFixedString                      name50;     // 50
    std::uint64_t                      unk58;      // 58
    Function_14e3490                   table60;    // 60
    std::uint64_t                      unk88;      // 88
    Function_14a1360                   table90;    // 90
    std::uint64_t                      unkB8;      // B8
    Function_14a1360                   tableC0;    // C0
    std::uint64_t                      unkE8;      // E8
    ScatterTable_9bff00<Value_14e33d0> tableF0;    // F0
    std::uint64_t                      unk118;     // 118
    SubTable120_14de1d0                table120;   // 120
    std::uint64_t                      unk148;     // 148
    SubTable120_14de1d0                table150;   // 150
    std::uint64_t                      unk178;     // 178
    SubTable180_14de1d0                table180;   // 180
    BSFixedString                      name1A8;    // 1A8
    std::uint64_t                      unk1B0;     // 1B0
    ScrapVariableTable9bffc0           member1B8;  // 1B8
};
static_assert(offsetof(Owner14de1d0, name08) == 0x08, "Owner14de1d0::name08 offset");
static_assert(offsetof(Owner14de1d0, refObj10) == 0x10, "Owner14de1d0::refObj10 offset");
static_assert(offsetof(Owner14de1d0, table28) == 0x28, "Owner14de1d0::table28 offset");
static_assert(offsetof(Owner14de1d0, name50) == 0x50, "Owner14de1d0::name50 offset");
static_assert(offsetof(Owner14de1d0, table60) == 0x60, "Owner14de1d0::table60 offset");
static_assert(offsetof(Owner14de1d0, table90) == 0x90, "Owner14de1d0::table90 offset");
static_assert(offsetof(Owner14de1d0, tableC0) == 0xC0, "Owner14de1d0::tableC0 offset");
static_assert(offsetof(Owner14de1d0, tableF0) == 0xF0, "Owner14de1d0::tableF0 offset");
static_assert(offsetof(Owner14de1d0, table120) == 0x120, "Owner14de1d0::table120 offset");
static_assert(offsetof(Owner14de1d0, table150) == 0x150, "Owner14de1d0::table150 offset");
static_assert(offsetof(Owner14de1d0, table180) == 0x180, "Owner14de1d0::table180 offset");
static_assert(offsetof(Owner14de1d0, name1A8) == 0x1A8, "Owner14de1d0::name1A8 offset");
static_assert(offsetof(Owner14de1d0, member1B8) == 0x1B8, "Owner14de1d0::member1B8 offset");
