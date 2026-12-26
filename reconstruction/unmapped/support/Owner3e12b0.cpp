// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3e12b0 Owner3e12b0::Function3e12b0
// CI hash: 0x3e12b0 ?Function3e12b0@Owner3e12b0@@QEAA_NAEAVBSStorage@@@Z
#include "Owner3e12b0.h"

// Lets the base class read its part, then reads a number and two smaller values, and tells whether all of it worked.
// guess: the first one, in three bytes, is the number of a form.
bool Owner3e12b0::Function3e12b0(BSStorage& a_storage)
{
    bool read = Function2fe9c0(a_storage);
    Packed3e12b0 packed;
    read = read && a_storage.Read(sizeof(packed), reinterpret_cast<std::uint8_t*>(&packed)) == BSStorageDefs::ErrorCode::kNone;
    unk10 = packed.Function632cc0();
    return read && a_storage.ReadValue(unk14) == BSStorageDefs::ErrorCode::kNone && a_storage.ReadValue(unk16) == BSStorageDefs::ErrorCode::kNone;
}
