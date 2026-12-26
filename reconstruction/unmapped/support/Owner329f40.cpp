// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x329f40 Owner329f40::Function329f40
// CI hash: 0x329f40 ?Function329f40@Owner329f40@@QEAAXPEAVTESFile@@@Z
#include "Owner329f40.h"

// guess: reads the number of its form or its own number, whichever the chunk holds.
void Owner329f40::Function329f40(TESFile* a_file)
{
    if (a_file) {
        const std::uint32_t kind = a_file->GetCurrentSubRecordType();
        if (kind == kTagGNAM) {
            std::uint32_t id = 0;
            TESFileNumbers::ReadNumber(*a_file, id);
            unk08 = TESFileNumbers::AsForm<Form329f40>(id);
        }
        else if (kind == kTagSNAM) {
            TESFileNumbers::ReadNumber(*a_file, unk10);
        }
    }
}
