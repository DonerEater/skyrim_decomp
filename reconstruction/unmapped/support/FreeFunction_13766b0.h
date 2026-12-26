// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h builds on NullCheckedLogForwarders.h, which took function boundaries from CrashLogger PDB data).
// Code origin: written from the pinned image listing; the texts are those of the merged unmapped/support/ServiceRequest.h, and the pair of a header name and a value follows TextPair1293bc0.h in unmapped/support of open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// TextPair13766b0, first, second, Function13766b0, AssignText13766b0, Room, a_target, a_source, a_first, a_last, a_dest: GUESS(low) STANDIN; what the two texts of a pair mean is unknown
// HeaderName, HeaderValue, InlineText, HeapBlock: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>

#include "ServiceRequest.h"

// Replaces the characters of a_target with those of a_source.
template <std::size_t Room>
inline void AssignText13766b0(InlineText<wchar_t, Room>& a_target, const InlineText<wchar_t, Room>& a_source)
{
    a_target.length = 0;
    a_target.inlineText[0] = 0;
    a_target.heap.Clear();
    a_target.Append(a_source.Get(), a_source.length);  // callees at 0x12ddcc0 (room for 48) and 0x12ddef0 (room for 4048)
}

// Two texts, sized like the name and the value of a request header. guess: that they are one.
struct TextPair13766b0
{
    // Copies both texts; an object assigned to itself is not treated apart.
    TextPair13766b0& operator=(const TextPair13766b0& a_source)
    {
        AssignText13766b0(first, a_source.first);
        AssignText13766b0(second, a_source.second);
        return *this;
    }

    HeaderName  first;   // 0000
    HeaderValue second;  // 0080
};
static_assert(offsetof(TextPair13766b0, second) == 0x80, "TextPair13766b0::second offset");
static_assert(sizeof(TextPair13766b0) == 0x2040, "TextPair13766b0 size");

// Copies the pairs from a_first up to a_last over those at a_dest and returns the end of the copies.
TextPair13766b0* Function13766b0(const TextPair13766b0* a_first, const TextPair13766b0* a_last, TextPair13766b0* a_dest);  // compared: 0x13766b0
