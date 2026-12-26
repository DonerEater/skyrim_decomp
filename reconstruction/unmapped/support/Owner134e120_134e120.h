// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Owner134e120, heap000, unk018, heap158, unk170, heap1B8, unk1D0, heap2D8, unk2F0, heap3F8, unk410, heap528, unk540, heap570, unk588, heap5D0, unk5E8, maybe618, maybe668, unk6B8, maybe6C8, maybe6D8, part6E8, unk708, part888, unk8A8, part8F0, unkE68, itemsE98, itemsEB0, unkEC8: GUESS(low) STANDIN; the class is not identified, unknown bytes are named by offset
// Item134dfd0, heap000, unk018, heap048, unk060, heap098, unk0B0, Items134dfd0: GUESS(low) STANDIN; what the items mean is unknown
// MaybeValue134e120, value, present, T: GUESS(low) STANDIN
// HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// HeapBlock, InlineText, Buffer126ded0, Buffer126dff0, Owner126ee30: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Buffer126ded0.h"
#include "Buffer126dff0.h"
#include "FixedVector1281c90.h"
#include "Owner126ee30_126ee30.h"

// A value that may be absent. The same layout as MaybeValue126eab0 (Owner126eab0_126eab0.h), whose steps also check that there is a value:
// the exception data of 0x134e120 and 0x1354440 shows no such check. The merged MaybeValue (FixedVectorOf_12a1a60.h) has no destructor.
template <class T>
struct MaybeValue134e120
{
    // Destroys the value if there is one, and marks it absent.
    ~MaybeValue134e120()
    {
        if (present) {
            value.~T();
            present = false;
        }
    }

    union
    {
        T value;  // 00
    };
    bool present;
};
static_assert(sizeof(MaybeValue134e120<InlineText<char, 0x28>>) == 0x50, "MaybeValue134e120 size");

// An item of the two arrays: three texts and unknown bytes.
struct Item134dfd0
{
    HeapBlock<char> heap000;       // 00
    std::uint8_t    unk018[0x30];  // 18
    HeapBlock<char> heap048;       // 48
    std::uint8_t    unk060[0x38];  // 60
    HeapBlock<char> heap098;       // 98
    std::uint8_t    unk0B0[0x30];  // B0
};
static_assert(offsetof(Item134dfd0, heap048) == 0x48, "Item134dfd0::heap048 offset");
static_assert(offsetof(Item134dfd0, heap098) == 0x98, "Item134dfd0::heap098 offset");
static_assert(sizeof(Item134dfd0) == 0xE0, "Item134dfd0 size");

using Items134dfd0 = std::vector<Item134dfd0, HookAllocator1281c90<Item134dfd0>>;

// A large record of texts, optional values and two arrays; its class is not identified. Only the members that its destructor uses are
// named. The merged ItemED0 (HookedVector_12735a0.h) is the same record without the types of its members.
// The constructor at 0x134d980 is reconstructed as Obj134d980 (Obj134d980_134d980.h). It allocates nothing, so it does not
// show the allocator of the arrays.
struct Owner134e120
{
    // Destroys every member, the last one first.
    ~Owner134e120();  // compared: 0x134e120

    HeapBlock<char>                           heap000;        // 0000
    std::uint8_t                              unk018[0x140];  // 0018
    HeapBlock<char>                           heap158;        // 0158
    std::uint8_t                              unk170[0x48];   // 0170
    HeapBlock<char>                           heap1B8;        // 01B8
    std::uint8_t                              unk1D0[0x108];  // 01D0
    HeapBlock<char>                           heap2D8;        // 02D8
    std::uint8_t                              unk2F0[0x108];  // 02F0
    HeapBlock<char>                           heap3F8;        // 03F8
    std::uint8_t                              unk410[0x118];  // 0410
    HeapBlock<char>                           heap528;        // 0528
    std::uint8_t                              unk540[0x30];   // 0540
    HeapBlock<char>                           heap570;        // 0570
    std::uint8_t                              unk588[0x48];   // 0588
    HeapBlock<char>                           heap5D0;        // 05D0
    std::uint8_t                              unk5E8[0x30];   // 05E8
    MaybeValue134e120<InlineText<char, 0x28>> maybe618;       // 0618
    MaybeValue134e120<InlineText<char, 0x28>> maybe668;       // 0668
    std::uint8_t                              unk6B8[0x10];   // 06B8
    MaybeValue134e120<std::uint64_t>          maybe6C8;       // 06C8
    MaybeValue134e120<std::uint64_t>          maybe6D8;       // 06D8
    Buffer126ded0                             part6E8;        // 06E8
    std::uint8_t                              unk708[0x180];  // 0708
    Buffer126dff0                             part888;        // 0888
    std::uint8_t                              unk8A8[0x48];   // 08A8
    Owner126ee30                              part8F0;        // 08F0
    std::uint8_t                              unkE68[0x30];   // 0E68
    Items134dfd0                              itemsE98;       // 0E98
    Items134dfd0                              itemsEB0;       // 0EB0
    std::uint8_t                              unkEC8[0x8];    // 0EC8
};
static_assert(offsetof(Owner134e120, heap158) == 0x158, "Owner134e120::heap158 offset");
static_assert(offsetof(Owner134e120, heap1B8) == 0x1B8, "Owner134e120::heap1B8 offset");
static_assert(offsetof(Owner134e120, heap2D8) == 0x2D8, "Owner134e120::heap2D8 offset");
static_assert(offsetof(Owner134e120, heap3F8) == 0x3F8, "Owner134e120::heap3F8 offset");
static_assert(offsetof(Owner134e120, heap528) == 0x528, "Owner134e120::heap528 offset");
static_assert(offsetof(Owner134e120, heap570) == 0x570, "Owner134e120::heap570 offset");
static_assert(offsetof(Owner134e120, heap5D0) == 0x5D0, "Owner134e120::heap5D0 offset");
static_assert(offsetof(Owner134e120, maybe618) == 0x618, "Owner134e120::maybe618 offset");
static_assert(offsetof(Owner134e120, maybe668) == 0x668, "Owner134e120::maybe668 offset");
static_assert(offsetof(Owner134e120, maybe6C8) == 0x6C8, "Owner134e120::maybe6C8 offset");
static_assert(offsetof(Owner134e120, maybe6D8) == 0x6D8, "Owner134e120::maybe6D8 offset");
static_assert(offsetof(Owner134e120, part6E8) == 0x6E8, "Owner134e120::part6E8 offset");
static_assert(offsetof(Owner134e120, part888) == 0x888, "Owner134e120::part888 offset");
static_assert(offsetof(Owner134e120, part8F0) == 0x8F0, "Owner134e120::part8F0 offset");
static_assert(offsetof(Owner134e120, itemsE98) == 0xE98, "Owner134e120::itemsE98 offset");
static_assert(offsetof(Owner134e120, itemsEB0) == 0xEB0, "Owner134e120::itemsEB0 offset");
static_assert(sizeof(Owner134e120) == 0xED0, "Owner134e120 size");
