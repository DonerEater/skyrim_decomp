// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x44eb40 Owner44eb40::Function44eb40
// CI hash: 0x44eb40 ?Function44eb40@Owner44eb40@@QEAAXAEAVTESFile@@@Z
#include "Owner44eb40.h"

// Reads its number when the chunk is the one for it, and then goes on to the next chunk.
void Owner44eb40::Function44eb40(TESFile& a_file)
{
    if (a_file.GetCurrentSubRecordType() == kTagCNAM) {
        std::uint32_t id = 0;
        a_file.ReadData(&id, sizeof(id));
        a_file.SeekNextSubrecord();
        if (a_file.SwapsBytes()) {
            ByteOrder::Swap(id);
        }
        unk10 = id;
    }
}
