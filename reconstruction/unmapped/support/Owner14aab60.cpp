// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14aab60 Owner14aab60::Function14aab60
// CI hash: 0x14aab60 ?Function14aab60@Owner14aab60@@QEAA_NAEAVBSStorage@@AEAI@Z
#include "Owner14aab60.h"

// Reads a number that is two or four bytes long, by its kind, and tells whether that worked. For any other kind it reads nothing and reports success.
bool Owner14aab60::Function14aab60(BSStorage& a_storage, std::uint32_t& a_value)
{
    bool read = true;
    switch (unk10) {
    case 0: {
        std::uint16_t value = 0;
        read = a_storage.ReadValue(value) == BSStorageDefs::ErrorCode::kNone;
        a_value = value;
        break;
    }
    case 1:
        read = a_storage.ReadValue(a_value) == BSStorageDefs::ErrorCode::kNone;
        break;
    default:
        break;
    }
    return read;
}
