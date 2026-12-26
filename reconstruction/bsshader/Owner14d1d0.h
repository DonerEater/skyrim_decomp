// Source exposure: mixed (pinned image listing; sibling source read through this project's Func_14c970 unit; declarations of unmapped/support/Func_14c970.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1561200 (reconstruction/bsshader/BSBatchRenderer.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Owner14d1d0::DeleteItems from BSBatchRenderer::ClearRecycledPassNodes and the list clearing loop of Func_14c970, whose unit names the sibling source as RemoveAll.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// DeleteItems: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) GUESS(low); the list clearing loop is adapted from the sibling, the name is the guess
// Item14d1d0, Prefix14d1d0, Owner14d1d0, unk00: GUESS(low)
// entry, following, list: GUESS(low) STANDIN; placeholder names
// Func_14c970, item, next: from unmapped/support/Func_14c970.h, labelled there
#pragma once
#include "unmapped/support/Func_14c970.h"

#include <cstdint>

// A list entry that is destroyed through its own virtual destructor.
class Item14d1d0
{
public:
    virtual ~Item14d1d0();  // 00, declared only
};

// The bytes in front of the list.
struct Prefix14d1d0
{
    std::uint64_t unk00;  // 00
};

// An object that holds a simple list of owned items after its first member.
class Owner14d1d0 : public Prefix14d1d0, public Func_14c970
{
public:
    // Destroys the listed items up to the first empty entry, frees the chained entries and clears the first one.
    void DeleteItems();
    // compared: 0x14d1d0
};
