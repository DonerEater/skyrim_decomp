// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: the class and its move constructor follow the merged unmapped/buffers/InlineText130c6e0.h; the append step follows the merged InlineText1270cc0 of the same folder, with the logging block of the merged unmapped/support/FreeFunction_128bf80.cpp; the class outline follows InlineText1328600 of open pull request 4577 (commit 5a0fb00bf7, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x128b220 InlineText128b220::InlineText128b220
// CI hash: 0x128b220 ??0InlineText128b220@@QEAA@$$QEAV0@@Z
// Adapted bodies: the local that holds the copied count and the class outline, from InlineText1328600 of open pull request 4577 (commit 5a0fb00bf7, same contributor, CC0-1.0); HasHeap, Clear, TextCapacity and the move constructor, from InlineText130c6e0 (reconstruction/unmapped/buffers/InlineText130c6e0.h); Append, from Append and AppendText of InlineText1270cc0 (reconstruction/unmapped/buffers/InlineText1270cc0.cpp); LogNullText, from Check128bf80 (reconstruction/unmapped/support/FreeFunction_128bf80.cpp); this repository, CC0-1.0.
#include "InlineText128b220.h"

// Starts empty, then takes over the heap block of a_other, or copies its characters when they are held in place.
// a_other ends up empty.
// noexcept: see the header.
InlineText128b220::InlineText128b220(InlineText128b220&& a_other) noexcept
{
    Clear();
    if (a_other.HasHeap()) {
        heap = std::move(a_other.heap);
        length = a_other.length;
    } else {
        Append(a_other.inlineText, a_other.length);
    }
    a_other.Clear();
}
