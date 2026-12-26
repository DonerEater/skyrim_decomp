// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: Owner_b08f00::getEventId.
// Owner_b08f00::getEventId: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Graph_b08f00, EventNames_b08f00, graph, stringData, names, data, size, a_name, count, result, index: GUESS(low)
// Owner_b08f00, StringData_b08f00: STANDIN GUESS(low)
// Functionaa58f0, kNameFlag_b08f00, a_first, a_second, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Compares two C strings; only declared here. guess: returns zero when they are equal.
int Functionaa58f0(const char* a_first, const char* a_second);  // callee at 0xaa58f0

// The low bit of a stored name pointer is a flag, not part of the address.
constexpr std::uintptr_t kNameFlag_b08f00 = 1;

// The list of event names; each entry is a pointer with a flag in its low bit.
struct EventNames_b08f00
{
    std::uintptr_t* data;  // 00
    std::int32_t    size;  // 08
};

// What the code reads of the string data.
struct StringData_b08f00
{
    std::uint64_t     unk00[2];  // 00
    EventNames_b08f00 names;     // 10
};

// What the code reads of the graph.
struct Graph_b08f00
{
    std::uint64_t      unk00[15];   // 00
    StringData_b08f00* stringData;  // 78
};

// A view of the object that holds the graph at 0x88.
struct Owner_b08f00
{
    std::uint64_t unk00[17];  // 00
    Graph_b08f00* graph;      // 88

    int getEventId(const char* a_name) const;
};

static_assert(offsetof(Owner_b08f00, graph) == 0x88, "graph offset");
static_assert(offsetof(Graph_b08f00, stringData) == 0x78, "stringData offset");
