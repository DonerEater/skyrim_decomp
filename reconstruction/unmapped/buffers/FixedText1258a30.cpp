// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h and GuardedLogEmitters1.h).
// Code origin: adapted from the merged unmapped/buffers/FixedText1259ff0.h (this project, CC0-1.0) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1258a30 FixedText1258a30::FixedText1258a30
// CI hash: 0x1258a30 ??0FixedText1258a30@@QEAA@AEBV0@@Z
// Adapted bodies: Append and AppendText, from the merged unmapped/buffers/FixedText1259ff0.h (this project, CC0-1.0)
#include "FixedText1258a30.h"

// Starts empty and appends the text of the other object.
// NOTE: original leaves unk00 unset.
FixedText1258a30::FixedText1258a30(const FixedText1258a30& a_other) :
    length(0)
{
    text[0] = 0;
    Append(a_other.text, a_other.length);
}
