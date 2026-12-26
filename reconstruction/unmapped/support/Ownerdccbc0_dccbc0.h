// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase, GHashsetEntry, GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// Ownerdccbc0, Partdccbc0, part, Itemdccbc0, ItemSetdccbc0, items, unk00, unk08: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GFxResourceWeakLib_d07a40.h"

// A small object of its own at the front of the owner.
class Partdccbc0
{
public:
    virtual ~Partdccbc0() {}  // 00
};

// What the table keeps; it needs no clean-up of its own.
struct Itemdccbc0
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(GHashsetEntry<Itemdccbc0>) == 0x18, "the size of a table entry");

// The table; it empties itself when it goes away.
class ItemSetdccbc0 : public GHashSetBase<Itemdccbc0>
{
public:
    ~ItemSetdccbc0() { Clear(); }
};

class Ownerdccbc0
{
public:
    ~Ownerdccbc0();  // compared: 0xdccbc0

    Partdccbc0    part;   // 00
    ItemSetdccbc0 items;  // 08
};
static_assert(offsetof(Ownerdccbc0, items) == 0x08, "Ownerdccbc0::items offset");
