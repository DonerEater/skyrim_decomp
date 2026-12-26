// Source exposure: mixed (community declarations, CrashLogger PDB names and Fallout 4 sibling locations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, g_globalHeap: from the included header, labelled there
// TextResources_e25800, Blocks_e25800, Pages_e25800, Lines_e25800, unk00, unk10, unk48, count, items, blocks, pages, lines, pagesC8, linesE8, unk98, unk108: GUESS(low); the merged Obje25250, Obje251c0 and Obje26fc0 have the same members
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"

// Three array types. Each has a destructor of its own, and the three destructors do the same thing.
struct Blocks_e25800
{
    ~Blocks_e25800();  // callee at 0xe26fc0

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void**        items;  // 18
};

struct Pages_e25800
{
    ~Pages_e25800();  // callee at 0xe251c0

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void**        items;  // 18
};

struct Lines_e25800
{
    ~Lines_e25800();  // callee at 0xe25250

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void**        items;  // 18
};

class TextResources_e25800 : public GRefCountImplCore
{
public:
    TextResources_e25800();
    ~TextResources_e25800() override = default;  // compared: 0xe25800, as the deleting destructor

    std::uint64_t  unk10[3];  // 10
    Blocks_e25800  blocks;    // 28
    std::uint64_t  unk48[2];  // 48
    Pages_e25800   pages;     // 58
    Lines_e25800   lines;     // 78
    std::uint64_t  unk98[6];  // 98
    Pages_e25800   pagesC8;   // C8
    Lines_e25800   linesE8;   // E8
    std::uint64_t  unk108[5]; // 108
};
static_assert(offsetof(TextResources_e25800, pagesC8) == 0xC8, "TextResources_e25800::pagesC8 offset");
// The size is the one that the deleting destructor gives to the global delete.
static_assert(sizeof(TextResources_e25800) == 0x130, "TextResources_e25800 size");
