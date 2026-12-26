// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0); the list follows ItemList12745d0 in unmapped/support/TextRecord12745d0 of open pull request 4119 (commit a9ff0c2244, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Owner137d220, texts000, part080, unk0A0, items0B0, itemsA38, heap13C8, unk13E0, heap1468, unk1480, heap14C8, unk14E0, heap1528, unk1540, heap1740, unk1758, heap1788, unk17A0, heap17D8, unk17F0, heap1828, unk1840, heap1878, unk1890: GUESS(low) STANDIN; the class is not identified, unknown bytes are named by offset
// ItemList137d220, Clear, heap, count, inlineItems, T, Items968, Items970: GUESS(low) STANDIN; what the items mean is unknown
// FixedVector1281c90, HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// HeapBlock, Texts1281c90, Buffer137d090, Item968, Item970: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "Buffer137d090.h"
#include "FixedVector1281c90.h"
#include "HookedVector_12735a0.h"

// A list with room for one item in place. The layout of FixedVector1281c90, whose clear is not declared noexcept.
// guess: room for one, the most that fits before the next member.
template <class T>
struct ItemList137d220
{
    // Destroys the items, and then the vector.
    ~ItemList137d220() { Clear(); }

    // Destroys every item and keeps the heap block; declared only.
    // noexcept: the terminate state in the exception data of 0x137d220 does not cover the call to 0x137ea60, and the compare of that
    // data fails when this may throw. Both callees, 0x137e9c0 and 0x137ea60, call only the destructor of the items, 0x137d4a0, whose
    // own exception data has a terminate state. The merged Callable130e150.h marks a callee for the same reason.
    void Clear() noexcept;

    std::vector<T, HookAllocator1281c90<T>>       heap;            // 00
    std::size_t                                   count;           // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> inlineItems[1];  // 20
};

using Items968 = ItemList137d220<Item968>;  // Clear is the callee at 0x137e9c0
using Items970 = ItemList137d220<Item970>;  // Clear is the callee at 0x137ea60
static_assert(sizeof(Items968) == 0x988, "Items968 size");
static_assert(sizeof(Items970) == 0x990, "Items970 size");

// A large record of lists and texts; its class is not identified. Only the members that its destructor uses are named.
// The merged Item18C0 (HookedVector_12735a0.h) is the same record without the types of its members.
struct Owner137d220
{
    // Destroys every member, the last one first.
    ~Owner137d220();  // compared: 0x137d220

    Texts1281c90    texts000;        // 0000
    Buffer137d090   part080;         // 0080
    std::uint8_t    unk0A0[0x10];    // 00A0
    Items968        items0B0;        // 00B0
    Items970        itemsA38;        // 0A38
    HeapBlock<char> heap13C8;        // 13C8
    std::uint8_t    unk13E0[0x88];   // 13E0
    HeapBlock<char> heap1468;        // 1468
    std::uint8_t    unk1480[0x48];   // 1480
    HeapBlock<char> heap14C8;        // 14C8
    std::uint8_t    unk14E0[0x48];   // 14E0
    HeapBlock<char> heap1528;        // 1528
    std::uint8_t    unk1540[0x200];  // 1540
    HeapBlock<char> heap1740;        // 1740
    std::uint8_t    unk1758[0x30];   // 1758
    HeapBlock<char> heap1788;        // 1788
    std::uint8_t    unk17A0[0x38];   // 17A0
    HeapBlock<char> heap17D8;        // 17D8
    std::uint8_t    unk17F0[0x38];   // 17F0
    HeapBlock<char> heap1828;        // 1828
    std::uint8_t    unk1840[0x38];   // 1840
    HeapBlock<char> heap1878;        // 1878
    std::uint8_t    unk1890[0x30];   // 1890
};
static_assert(offsetof(Owner137d220, part080) == 0x80, "Owner137d220::part080 offset");
static_assert(offsetof(Owner137d220, items0B0) == 0xB0, "Owner137d220::items0B0 offset");
static_assert(offsetof(Owner137d220, itemsA38) == 0xA38, "Owner137d220::itemsA38 offset");
static_assert(offsetof(Owner137d220, heap13C8) == 0x13C8, "Owner137d220::heap13C8 offset");
static_assert(offsetof(Owner137d220, heap1468) == 0x1468, "Owner137d220::heap1468 offset");
static_assert(offsetof(Owner137d220, heap14C8) == 0x14C8, "Owner137d220::heap14C8 offset");
static_assert(offsetof(Owner137d220, heap1528) == 0x1528, "Owner137d220::heap1528 offset");
static_assert(offsetof(Owner137d220, heap1740) == 0x1740, "Owner137d220::heap1740 offset");
static_assert(offsetof(Owner137d220, heap1788) == 0x1788, "Owner137d220::heap1788 offset");
static_assert(offsetof(Owner137d220, heap17D8) == 0x17D8, "Owner137d220::heap17D8 offset");
static_assert(offsetof(Owner137d220, heap1828) == 0x1828, "Owner137d220::heap1828 offset");
static_assert(offsetof(Owner137d220, heap1878) == 0x1878, "Owner137d220::heap1878 offset");
static_assert(sizeof(Owner137d220) == 0x18C0, "Owner137d220 size");
