// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_1495590, OutEntry_1495590, Cursor_1495590, Node_1495590, Function1495590, unk00, val08, val00, aux08, cur00, parent10, unk18, kind, skip, count, unk24, buf30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1495590
{
    std::uint64_t unk00;
    std::uint64_t val08;
};
static_assert(sizeof(Entry_1495590) == 0x10, "Entry_1495590 size");

struct OutEntry_1495590
{
    std::uint64_t val00;
    std::uint64_t aux08;
};
static_assert(sizeof(OutEntry_1495590) == 0x10, "OutEntry_1495590 size");

struct Cursor_1495590
{
    OutEntry_1495590* cur00;
};

struct Node_1495590
{
    std::uint8_t        unk00[0x10];
    const Node_1495590* parent10;
    std::uint8_t        unk18[0x8];
    std::uint32_t       kind : 2;
    std::uint32_t       skip : 6;
    std::uint32_t       count : 10;
    std::uint8_t        unk24[0xC];
    const std::uint64_t* buf30;
};
static_assert(offsetof(Node_1495590, parent10) == 0x10, "Node_1495590::parent10");
static_assert(offsetof(Node_1495590, buf30) == 0x30, "Node_1495590::buf30");

std::int32_t Function1495590(const Node_1495590* a_node, Cursor_1495590* a_out, std::int32_t a_mode);  // compared: 0x1495590
