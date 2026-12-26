// Source exposure: mixed (sibling decompilation code; the pinned image listing).
// Code origin: original; explicit instantiation of a template from the compiler's standard headers over the element type below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142660000_4_o2.cpp:291 bnet::ExternalIdAccountInfo and DynFixedString (names of the types only) (CC0-1.0)
// bnet, DynFixedString, first, text, length, ExternalIdAccountInfo, accountId, externalId: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Size, CStr, endOfRoom, last, a_left, a_right, ByExternalId13c0d20: GUESS(low)
#pragma once

#include <algorithm>
#include <cstdint>

namespace bnet
{
// A text with an inline part of Size characters and a buffer on the heap for longer ones.
template <std::size_t Size>
class DynFixedString
{
public:
    const char* CStr() const { return endOfRoom == first ? text : first; }

    char*         first;       // 00, the characters on the heap
    char*         last;        // 08
    char*         endOfRoom;   // 10
    std::uint64_t length;      // 18
    char          text[Size];  // 20
};

// The account that belongs to an account of another service.
struct ExternalIdAccountInfo
{
    DynFixedString<40> accountId;   // 00
    DynFixedString<64> externalId;  // 48
};
static_assert(sizeof(ExternalIdAccountInfo) == 0xA8, "ExternalIdAccountInfo size");

// The merged unmapped/support/TextRecord141aaf0.cpp has this address as std::iter_swap over a record type of its own. Here the
// sort expands iter_swap and calls the exchange of two accounts, which has the same code.
void swap(ExternalIdAccountInfo& a_left, ExternalIdAccountInfo& a_right);  // callee at 0x13c1e40
}

// Orders accounts by the name that the other service uses.
struct ByExternalId13c0d20
{
    bool operator()(const bnet::ExternalIdAccountInfo& a_left, const bnet::ExternalIdAccountInfo& a_right) const;
};
