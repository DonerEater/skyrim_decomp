// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator extends that of the merged unit of 0x1382db0 (unmapped/support/HookAllocator1382db0); Item139b460 and Item139b600 follow Item68 and Item130 of open pull request 4082 (commit 94f73a4b0a), same contributor, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator139b460, HookedVector139b460, allocate, rebind, other, a_count, a_other: GUESS(low)
// Item139b460, Item139b600, Item1411ff0, Item1455f70: GUESS(low) STANDIN; the size of each item, and the members that its move and its destruction show
// ItemText139b460, WideText1390360, List1390c40: GUESS(low) STANDIN; members whose moves or destructors are only called here
// block, length, text, Room, entryCount, inlineEntries, text08, text38, list, first, second, part: GUESS(low)
// unk00, unk02, unk04, unk08, unk968, unk96C: GUESS(low)
// std::vector, std::vector::_Reallocate_exactly, std::vector::_Emplace_reallocate: the standard library's own names
// HookAllocator1382db0, g_allocator3356368, HookedBuffer, Part137ce20, Item1459ab0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Allocator3356368.h"
#include "HookAllocator1382db0.h"
#include "HookedVector_12735a0.h"
#include "ItemRow_137e1f0.h"
#include "Part137ce20.h"
#include "TextRecord13f24a0.h"

// The allocator of HookAllocator1382db0.h, which gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator139b460 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator139b460<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

template <class T>
using HookedVector139b460 = std::vector<T, HookAllocator139b460<T>>;

// noexcept: the exception data of eight of the ten functions leaves the calls that move items outside the try block, so the moves of the
// members below cannot throw. Only 0x1459ab0 and 0x1458060 have those calls inside the block, so the constructor of Item1459ab0 is not marked.

// Text with room for Room characters in place; longer text is kept in a block from the hooks. The merged Entry14575e0.h declares two of
// these moves (0x130c6e0 and 0x14524f0) without the noexcept that the exception data shows here, so its types are not used.
template <std::size_t Room>
struct ItemText139b460
{
    ItemText139b460(ItemText139b460&& a_other) noexcept;  // declared only

    HookedBuffer block;       // 00
    std::size_t  length;      // 18
    char         text[Room];  // 20
};

// The same with 16-bit characters. guess: there is room for 8, which fills the space up to the next member.
struct WideText1390360
{
    WideText1390360(WideText1390360&& a_other) noexcept;  // callee at 0x1390360, declared only
    ~WideText1390360();                                   // callee at 0x1390cc0, declared only

    void*       block[3];  // 00
    std::size_t length;    // 18
    wchar_t     text[8];   // 20
};
static_assert(sizeof(WideText1390360) == 0x30, "WideText1390360 size");

// An item with two texts.
struct Item139b460
{
    std::uint16_t   unk00;   // 00
    std::uint16_t   unk02;   // 02
    WideText1390360 text08;  // 08
    WideText1390360 text38;  // 38
};
static_assert(offsetof(Item139b460, text08) == 0x08, "Item139b460::text08 offset");
static_assert(offsetof(Item139b460, text38) == 0x38, "Item139b460::text38 offset");
static_assert(sizeof(Item139b460) == 0x68, "Item139b460 size");

// A list that keeps up to eight entries in place and more of them in a block from the hooks.
struct List1390c40
{
    // Starts empty and takes over the entries of a_other.
    List1390c40(List1390c40&& a_other) :
        block(),
        entryCount(0)
    {
        *this = static_cast<List1390c40&&>(a_other);
    }

    ~List1390c40();                                          // callee at 0x1390c40, declared only
    List1390c40& operator=(List1390c40&& a_other) noexcept;  // callee at 0x13916e0, declared only

    void*         block[3];             // 000, the block and its two ends
    std::size_t   entryCount;           // 018
    std::uint64_t inlineEntries[8][4];  // 020
};
static_assert(sizeof(List1390c40) == 0x120, "List1390c40 size");

// An item with one such list.
struct Item139b600
{
    std::uint16_t unk00;  // 000
    std::uint16_t unk02;  // 002
    std::uint16_t unk04;  // 004
    std::uint64_t unk08;  // 008
    List1390c40   list;   // 010
};
static_assert(offsetof(Item139b600, unk08) == 0x08, "Item139b600::unk08 offset");
static_assert(offsetof(Item139b600, list) == 0x10, "Item139b600::list offset");
static_assert(sizeof(Item139b600) == 0x130, "Item139b600 size");

// An item made of the four texts of Part137ce20 and two numbers.
struct Item1411ff0
{
    Part137ce20   part;    // 000
    std::uint32_t unk968;  // 968
    std::uint32_t unk96C;  // 96C
};
static_assert(offsetof(Item1411ff0, unk968) == 0x968, "Item1411ff0::unk968 offset");
static_assert(sizeof(Item1411ff0) == 0x970, "Item1411ff0 size");

// An item with a short and a long text.
struct Item1455f70
{
    Item1455f70(Item1455f70&& a_other) = default;
    ~Item1455f70();  // callee at 0x1453380, declared only

    ItemText139b460<0x28>  first;   // 000, moved by 0x130c6e0
    ItemText139b460<0x190> second;  // 048, moved by 0x14524f0
};
static_assert(offsetof(Item1455f70, second) == 0x48, "Item1455f70::second offset");
static_assert(sizeof(Item1455f70) == 0x1F8, "Item1455f70 size");

static_assert(sizeof(HookedVector139b460<Item139b460>) == 0x18, "HookedVector139b460 size");
