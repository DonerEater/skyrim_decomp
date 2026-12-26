// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h and GuardedLogEmitters1.h).
// Code origin: adapted from the merged unmapped/buffers/FixedText1271270.cpp (this project, CC0-1.0) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1271ac0 FixedText1271ac0::Append
// CI hash: 0x1271ac0 ?Append@FixedText1271ac0@@QEAAXPEBD@Z
// Adapted bodies: AppendText, from the merged unmapped/buffers/FixedText1271270.cpp (this project, CC0-1.0)
#include "FixedText1271ac0.h"

// Appends all of a_text, or warns when there is none.
void FixedText1271ac0::Append(const char* a_text)
{
    if (!a_text) {
        WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
        return;
    }
    AppendText(a_text, StrLen_128eb90(a_text));
}
