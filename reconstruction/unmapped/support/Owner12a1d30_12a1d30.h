// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Owner12a1d30, items000, unk720, heap728, unk740, heap7A0, unk7B8, heap810, unk828, heap870, unk888, heap8C8, unk8E0, heapA18, unkA30, heapB00, unkB18, heapB48, unkB60, heapBD0, unkBE8, heapCF0, unkD08, itemsDF0, unk5610: GUESS(low) STANDIN; the class is not identified, unknown bytes are named by offset
// Records12a1d30: GUESS(low) STANDIN; what the items mean is unknown
// FixedVector1281c90, HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// FixedVectorOf: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVectorOf_12a1a60.h
// HeapBlock, Element126ef60, Elements12a1a60, Element1456250: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"
#include "FixedVectorOf_12a1a60.h"
#include "Owner1456250_1456250.h"

// guess: room for 8 items, the most that fits in the record.
using Records12a1d30 = FixedVector1281c90<Element1456250, 8>;
static_assert(sizeof(Records12a1d30) == 0x4820, "Records12a1d30 size");

// A large record of texts and two lists; its class is not identified. Only the members that its destructor uses are named.
// The merged Item5618 (HookedVector_12735a0.h) is the same record without the types of its members.
struct Owner12a1d30
{
    // Destroys every member, the last one first.
    ~Owner12a1d30();  // compared: 0x12a1d30

    Elements12a1a60 items000;       // 0000
    std::uint8_t    unk720[0x8];    // 0720
    HeapBlock<char> heap728;        // 0728
    std::uint8_t    unk740[0x60];   // 0740
    HeapBlock<char> heap7A0;        // 07A0
    std::uint8_t    unk7B8[0x58];   // 07B8
    HeapBlock<char> heap810;        // 0810
    std::uint8_t    unk828[0x48];   // 0828
    HeapBlock<char> heap870;        // 0870
    std::uint8_t    unk888[0x40];   // 0888
    HeapBlock<char> heap8C8;        // 08C8
    std::uint8_t    unk8E0[0x138];  // 08E0
    HeapBlock<char> heapA18;        // 0A18
    std::uint8_t    unkA30[0xD0];   // 0A30
    HeapBlock<char> heapB00;        // 0B00
    std::uint8_t    unkB18[0x30];   // 0B18
    HeapBlock<char> heapB48;        // 0B48
    std::uint8_t    unkB60[0x70];   // 0B60
    HeapBlock<char> heapBD0;        // 0BD0
    std::uint8_t    unkBE8[0x108];  // 0BE8
    HeapBlock<char> heapCF0;        // 0CF0
    std::uint8_t    unkD08[0xE8];   // 0D08
    Records12a1d30  itemsDF0;       // 0DF0
    std::uint8_t    unk5610[0x8];   // 5610
};
static_assert(offsetof(Owner12a1d30, heap728) == 0x728, "Owner12a1d30::heap728 offset");
static_assert(offsetof(Owner12a1d30, heap7A0) == 0x7A0, "Owner12a1d30::heap7A0 offset");
static_assert(offsetof(Owner12a1d30, heap810) == 0x810, "Owner12a1d30::heap810 offset");
static_assert(offsetof(Owner12a1d30, heap870) == 0x870, "Owner12a1d30::heap870 offset");
static_assert(offsetof(Owner12a1d30, heap8C8) == 0x8C8, "Owner12a1d30::heap8C8 offset");
static_assert(offsetof(Owner12a1d30, heapA18) == 0xA18, "Owner12a1d30::heapA18 offset");
static_assert(offsetof(Owner12a1d30, heapB00) == 0xB00, "Owner12a1d30::heapB00 offset");
static_assert(offsetof(Owner12a1d30, heapB48) == 0xB48, "Owner12a1d30::heapB48 offset");
static_assert(offsetof(Owner12a1d30, heapBD0) == 0xBD0, "Owner12a1d30::heapBD0 offset");
static_assert(offsetof(Owner12a1d30, heapCF0) == 0xCF0, "Owner12a1d30::heapCF0 offset");
static_assert(offsetof(Owner12a1d30, itemsDF0) == 0xDF0, "Owner12a1d30::itemsDF0 offset");
static_assert(sizeof(Owner12a1d30) == 0x5618, "Owner12a1d30 size");
