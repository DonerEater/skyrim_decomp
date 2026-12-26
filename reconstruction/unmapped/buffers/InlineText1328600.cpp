// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters2.h).
// Code origin: written from the pinned image listing; the append helpers follow the merged InlineText1334ca0 and InlineText1270cc0, and taking over another text follows the merged InlineText130c6e0, all in unmapped/buffers.
// Adapted bodies: Free, Append and LogNullText, from Free, Append, AppendText and LogNullText of InlineText1334ca0 (reconstruction/unmapped/buffers/InlineText1334ca0.h) and InlineText1270cc0 (reconstruction/unmapped/buffers/InlineText1270cc0.cpp); Clear, HasHeap and the assignment, from HasHeap, Clear and TakeFrom of InlineText130c6e0 (reconstruction/unmapped/buffers/InlineText130c6e0.h); this repository, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1328600 InlineText1328600::operator=
// CI hash: 0x1328600 ??4InlineText1328600@@QEAAAEAV0@$$QEAV0@@Z
#include "InlineText1328600.h"

// Empties this text, then takes over the heap block of a_other, or copies its characters when they are held in place.
// a_other ends up empty.
// noexcept: see the header.
InlineText1328600& InlineText1328600::operator=(InlineText1328600&& a_other) noexcept
{
    Clear();
    if (a_other.HasHeap()) {
        heap = std::move(a_other.heap);
        length = a_other.length;
    } else {
        Append(a_other.inlineText, a_other.length);
    }
    a_other.Clear();
    return *this;
}
