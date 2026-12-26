// Source exposure: mixed (sibling source, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj307d00, Obj307d00::Function307d00, Item307d00, unk00, node, next: GUESS(low) STANDIN; the owner class is not identified
// Obj309f90, m_item, m_next: from the included header, labelled there
#pragma once

#include <cstdint>

#include "Obj309f90.h"

// An item of the list; only its size is known.
struct Item307d00
{
    std::uint64_t unk00;  // 00
};

// A list that owns its items.
class Obj307d00 : public Obj309f90
{
public:
    void Function307d00();  // compared: 0x307d00
};
