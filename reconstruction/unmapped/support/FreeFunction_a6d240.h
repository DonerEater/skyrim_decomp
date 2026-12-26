// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona6d240, Functiona70080, Indexa70080, a_index, a_name, text, group: GUESS(low)
// Groupa6d240, Groupa6d240::unk00, Groupa6d240::unk08, Groupa6d240::unk10, Groupa6d240::unk18, Groupa6d240::unk20, Groupa6d240::unk28, Groupa6d240::unk30, Groupa6d240::unk38, Groupa6d240::text, Groupa6d240::unk48, Groupa6d240::names: GUESS(low) STANDIN; the group that FreeFunction_a70080.h declares, here with its text, which that header leaves in an unnamed block of bytes
// g_emptyText1b58020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Indexa70080;

// A partial view of a group of names in the index.
struct Groupa6d240
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    const char*   text;   // 40
    std::uint64_t unk48;  // 48
    void*         names;  // 50
};
static_assert(offsetof(Groupa6d240, text) == 0x40, "text offset");

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// Finds the group that holds a name; null when there is none.
Groupa6d240* Functiona70080(Indexa70080* a_index, const char* a_name);  // callee at 0xa70080

const char* Functiona6d240(Indexa70080* a_index, const char* a_name);  // compared: 0xa6d240
