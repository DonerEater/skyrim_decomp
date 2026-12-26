// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x38e3c0 Owner38e3c0::Function38e3c0
// CI hash: 0x38e3c0 ?Function38e3c0@Owner38e3c0@@QEAA_NAEAVTESFile@@@Z
#include "Owner38e3c0.h"

// guess: reads the number of a form into its pointer.
bool Owner38e3c0::Function38e3c0(TESFile& a_file)
{
    if (a_file.GetChunkSize() != sizeof(std::uint32_t)) {
        return false;
    }
    std::uint32_t id = 0;
    TESFileNumbers::ReadNumber(a_file, id);
    unk08 = TESFileNumbers::AsForm<Form38e3c0>(id);
    return true;
}
