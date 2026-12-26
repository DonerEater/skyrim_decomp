// Source exposure: mixed (a class name from the CrashLogger map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TileList1612ed0, Function1613100, SelectRow, column, row, tileHeight, kColumns, unk00: GUESS(low) STANDIN; the class CrashLogger names InfiniteList, a page of tiles with four in a row
// ScrollMove1612ed0, StartTo, position, from, to, active, duration, elapsed, unk18, a_target, Function1612ed0, a_list, a_scroll, a_row, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The scroll position of a page and its way to a new one.
struct ScrollMove1612ed0
{
    // Starts a move from here to a_target. A move to the place where the page already is takes no time.
    void StartTo(float a_target)
    {
        const float start = position;
        float       seconds = 0.25f;
        if (start == a_target) {
            seconds = 0.0f;
        }
        // A move that takes no time is at its end at once.
        position = seconds > 0.0f ? start : a_target;
        from = start;
        to = a_target;
        duration = seconds;
        active = 1;
        elapsed = 0.0f;
        unk18 = 0.0f;
    }

    float        position;  // 00
    float        from;      // 04
    float        to;        // 08
    std::int32_t active;    // 0C
    float        duration;  // 10
    float        elapsed;   // 14
    float        unk18;     // 18
};
static_assert(offsetof(ScrollMove1612ed0, unk18) == 0x18, "ScrollMove1612ed0::unk18 offset");

// A page of tiles, four in a row.
class TileList1612ed0
{
public:
    static constexpr std::int32_t kColumns = 4;

    void Function1613100(ScrollMove1612ed0& a_scroll, std::int32_t a_index);  // callee at 0x1613100

    // Moves the focus to the same column of another row.
    void SelectRow(ScrollMove1612ed0& a_scroll, std::int32_t a_row)
    {
        if (a_row != row) {
            row = a_row;
            Function1613100(a_scroll, column + a_row * kColumns);
        }
    }

    std::uint8_t unk00[0x74];
    std::int32_t column;      // 74
    std::int32_t row;         // 78
    float        tileHeight;  // 7C
};
static_assert(offsetof(TileList1612ed0, column) == 0x74, "TileList1612ed0::column offset");
static_assert(offsetof(TileList1612ed0, row) == 0x78, "TileList1612ed0::row offset");
static_assert(offsetof(TileList1612ed0, tileHeight) == 0x7C, "TileList1612ed0::tileHeight offset");

bool Function1612ed0(TileList1612ed0& a_list, ScrollMove1612ed0& a_scroll);  // compared: 0x1612ed0
