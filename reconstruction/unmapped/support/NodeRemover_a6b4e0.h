// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeRemover, Nodea6b4e0, Nodesa6b4e0, Texta6b4e0, GetKey, GetText, Remove, Functiona76bb0, a_flag, a_name, a_node, a_nodes, count, i, items, key, name, node, text, unk08, unk10: GUESS(low)
// Capture584b00, RefreshContent57fb30: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_57fb30.h"

struct Texta6b4e0
{
    // Gives an empty text for none.
    const char* GetText() const { return text ? text : ""; }

    const char*   text;   // 00
    std::uint64_t unk08;  // 08
};

struct Nodea6b4e0
{
    // Gives a copy of the key.
    Capture584b00 GetKey() const { return key; }

    Texta6b4e0     name;         // 00
    std::uint8_t   unk10[0x38];  // 10
    Capture584b00  key;          // 48
};
static_assert(offsetof(Nodea6b4e0, key) == 0x48, "Nodea6b4e0::key offset");

// A list of nodes.
struct Nodesa6b4e0
{
    Nodea6b4e0**  items;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};

void Functiona76bb0(Nodea6b4e0* a_node, Nodesa6b4e0& a_nodes, bool a_flag);  // callee at 0xa76bb0; it takes a node out of the list

class NodeRemover
{
public:
    // Takes nodes with the name out of the list and refreshes their content.
    void Remove(const Texta6b4e0& a_name, Nodesa6b4e0& a_nodes);  // compared: 0xa6b4e0
};
