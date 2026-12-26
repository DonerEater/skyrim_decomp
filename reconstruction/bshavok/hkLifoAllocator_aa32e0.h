// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included hkMemoryAllocator_aaa830.h).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, BlockFree: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included hkMemoryAllocator_aaa830.h
// hkLifoAllocator_aa32e0, Impl_aa32e0, Entry_aa32e0, Array_aa32e0: GUESS(low) STANDIN
// Functionaa32e0, GetSize, Back, PopBack, data, size, capacity, entries, slabs, unk20, unk00, unk08, unk10, unk14: GUESS(low)
// impl, slabSize, cur, end, firstNonLifoEnd, slabAllocator: CRASHLOGGER_PDB(59818@2026.10.24); its field names in lower camel case
// cachedSlab: CRASHLOGGER_PDB(59818@2026.10.24); its cached empty slab field, shortened
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

// A recorded span: where it starts and where it ends.
struct Entry_aa32e0
{
    char* unk00;          // 00
    char* unk08;          // 08
    std::int32_t unk10;   // 10
    std::int32_t unk14;   // 14
};
static_assert(sizeof(Entry_aa32e0) == 0x18, "entry stride");

// A counted array; capacity and flags share the last word.
template <class T>
struct Array_aa32e0
{
    int GetSize() const { return size; }
    T& Back() { return data[size - 1]; }
    void PopBack() { --size; }

    T* data;                     // 00
    std::int32_t size;           // 08
    std::int32_t capacity;       // 0C
};

struct Impl_aa32e0
{
    Array_aa32e0<Entry_aa32e0> entries;  // 00
    Array_aa32e0<char*> slabs;           // 10
    std::int32_t unk20;                  // 20
};

// The allocator itself; its virtual functions are not used here.
class hkLifoAllocator_aa32e0 : public hkMemoryAllocator
{
public:
    void Functionaa32e0();  // compared: 0xaa32e0

    Impl_aa32e0* impl;                  // 08
    std::int32_t slabSize;              // 10
    char* cur;                          // 18
    char* end;                          // 20
    char* firstNonLifoEnd;              // 28
    char* cachedSlab;                   // 30
    hkMemoryAllocator* slabAllocator;   // 38
};
static_assert(offsetof(hkLifoAllocator_aa32e0, slabAllocator) == 0x38, "slab allocator offset");
