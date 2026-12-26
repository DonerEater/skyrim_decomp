// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3e2a80 Owner3e2a80::Function3e2a80
// CI hash: 0x3e2a80 ?Function3e2a80@Owner3e2a80@@QEAAXPEAVTESFile@@@Z
#include "Owner3e2a80.h"

// Reads its two values when the chunk is the one for them.
void Owner3e2a80::Function3e2a80(TESFile* a_file)
{
    if (a_file && a_file->GetCurrentSubRecordType() == kTagQSTA) {
        Numbers3e2a80 numbers{};
        TESFileNumbers::ReadNumbers(*a_file, numbers);
        unk10 = numbers.unk00;
        unk00 = numbers.unk04;
    }
}
