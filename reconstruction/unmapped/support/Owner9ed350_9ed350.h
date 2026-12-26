// Source exposure: mixed (Obj408590.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner9ed350, Owner9ed350::~Owner9ed350, first, second: GUESS(low) STANDIN; original names are unknown
// TableStoreLeaf1496cd0: labelled in unmapped/leaves/TableStoreLeaf1496cd0.h
// SmartPtr408590: labelled in Obj408590.h
#pragma once
#include <cstddef>

#include "../leaves/TableStoreLeaf1496cd0.h"
#include "Obj408590.h"

// Holds two shared objects.
class Owner9ed350 : public TableStoreLeaf1496cd0
{
public:
    Owner9ed350();  // stand-in: defined in the .cpp, so that the class and its destructor exist

    // No destructor is declared; the one the class gets by itself is compared: 0x9ed350

    SmartPtr408590 first;   // 08
    SmartPtr408590 second;  // 10
};
static_assert(offsetof(Owner9ed350, first) == 0x08, "Owner9ed350::first offset");
static_assert(offsetof(Owner9ed350, second) == 0x10, "Owner9ed350::second offset");
