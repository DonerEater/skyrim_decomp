// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and names from sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreadTransfInterpolator: EXE_RTTI
// BSTreadTransfInterpolator::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xf8ca60 BSTreadTransfInterpolator::SaveBinary
// CI hash: 0xf8ca60 ?SaveBinary@BSTreadTransfInterpolator@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTreadTransfInterpolator_f8ca60.h"

// Saves the number of tread transforms, each one with its name first, and the link to the key data.
void BSTreadTransfInterpolator::SaveBinary(NiStream& a_stream)
{
    NiKeyBasedInterpolator::SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, numTransforms);
    for (std::uint32_t i = 0; i < numTransforms; ++i) {
        SaveFixedString(a_stream, transforms[i].name);
        transforms[i].transform.SaveBinary(a_stream);
        transforms[i].transform2.SaveBinary(a_stream);
    }
    a_stream.SaveLinkID(data);
}
