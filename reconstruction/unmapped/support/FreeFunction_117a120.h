// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (shared header declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Rect_117a120, Panel_117a120, List_117a120, List_117a120::Add, Manager_117a120, g_manager_117a120, g_entries_117a120, left, top, right, bottom, centerX, centerY, bounds, cursorCount, list, Function117a120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner1172c40_1172c40.h"

struct Rect_117a120
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

struct Panel_117a120
{
    std::uint32_t unk00;        // 00
    float         centerX;      // 04
    float         centerY;      // 08
    Rect_117a120  bounds;       // 0C
    std::uint8_t  unk1C[0x10];  // 1C
    int           cursorCount;  // 2C
};
static_assert(offsetof(Panel_117a120, cursorCount) == 0x2C, "cursorCount offset");

class List_117a120
{
public:
    void Add(Item1172c40* a_item);
};

struct Manager_117a120
{
    std::uint8_t unk00[0xB8];  // 00
    List_117a120 list;         // B8
};
static_assert(offsetof(Manager_117a120, list) == 0xB8, "list offset");

extern Manager_117a120* g_manager_117a120;
extern Owner1172c40* g_entries_117a120;

// System cursor visibility counter from the Windows user library.
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int a_show);

void Function117a120(Panel_117a120* a_panel);  // compared: 0x117a120
