// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SideBar: STANDIN EXE_RTTI; the owner is inferred from the virtual functions of SideBar on both sides of the compared one
// UI_element, visible: from skyrim/interface/UI_bar_1607070.h, labelled there; that the items are of this class is inferred from the flag at 0x08
// Function15fc0d0, a_index, item, kCountedItems, unk00, items, unk80, unkC4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>
#include "UI_bar_1607070.h"

// The merged SideBar_134c00 keeps the counter inside unnamed bytes and has untyped items, so this unit declares its own
// view of the class.
class SideBar
{
public:
    void Function15fc0d0(std::int32_t a_index);  // compared: 0x15fc0d0

    // Only items below this index take part in the count.
    static constexpr std::int32_t kCountedItems = 9;

    std::uint8_t unk00[0x68];        // 00
    std::vector<UI_element*> items;  // 68
    std::uint8_t unk80[0x44];        // 80
    std::int32_t unkC4;              // C4
};
static_assert(offsetof(SideBar, items) == 0x68, "SideBar::items offset");
static_assert(offsetof(SideBar, unkC4) == 0xC4, "SideBar::unkC4 offset");
