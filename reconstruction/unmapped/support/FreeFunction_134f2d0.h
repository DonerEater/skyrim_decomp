// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release follows the merged 0x13539f0 (unmapped/support/FreeFunction_13539f0).
// SPDX-License-Identifier: CC0-1.0
// Head126eab0, Item126ee30, Items126df90, Items126dfc0, Array134fe40, Buffers134f2d0, items, Element134f2d0: GUESS(low) STANDIN; the parts are named by their destructors
// unk0000, unk5750, unk5CF8, unkA0F8, unkAA18, unkAB38, unkAB50, unk00: GUESS(low); the size is that of the merged Element13f5ab0 in std/HookAllocator_12bba10.h, which has the same parts; declared again, because its twelve buffers have no type of their own there
// DeleteElement134f2d0, Tag134f2d0, Tag134f230, Tag, a_element: GUESS(low)
// Function_126e7a0: from unmapped/support/Function_126e7a0.h, Allocator3356368, release: from unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"
#include "Function_126e7a0.h"

struct Head126eab0
{
    ~Head126eab0();  // callee at 0x126eab0

    std::uint64_t unk00[0x5750 / 8];  // 00
};

struct Item126ee30
{
    ~Item126ee30();  // callee at 0x126ee30

    std::uint64_t unk00[0x5A8 / 8];  // 00
};

struct Items126df90
{
    ~Items126df90();  // callee at 0x126df90

    std::uint64_t unk00[0x4400 / 8];  // 00
};

struct Items126dfc0
{
    ~Items126dfc0();  // callee at 0x126dfc0

    std::uint64_t unk00[0x920 / 8];  // 00
};

struct Array134fe40
{
    ~Array134fe40();  // callee at 0x134fe40

    std::uint64_t unk00[3];  // 00
};

// A fixed number of buffers. guess: the original has an array class of fixed size here.
struct Buffers134f2d0
{
    Function_126e7a0 items[12];  // 00
};

struct Element134f2d0
{
    Head126eab0      unk0000;      // 0000
    Item126ee30      unk5750;      // 5750
    Items126df90     unk5CF8;      // 5CF8
    Items126dfc0     unkA0F8;      // A0F8
    Buffers134f2d0   unkAA18;      // AA18
    Array134fe40     unkAB38;      // AB38
    std::uint64_t    unkAB50;      // AB50
};
static_assert(offsetof(Element134f2d0, unkAA18) == 0xAA18, "Element134f2d0::unkAA18 offset");
static_assert(offsetof(Element134f2d0, unkAB38) == 0xAB38, "Element134f2d0::unkAB38 offset");
static_assert(sizeof(Element134f2d0) == 0xAB58, "Element134f2d0 size");

// The image has two copies of the function that ends an element. guess: they were made for two element types; the tags
// stand for these.
struct Tag134f2d0;
struct Tag134f230;

template <class Tag>
void DeleteElement134f2d0(Element134f2d0* a_element);  // compared: 0x134f2d0 and 0x134f230
