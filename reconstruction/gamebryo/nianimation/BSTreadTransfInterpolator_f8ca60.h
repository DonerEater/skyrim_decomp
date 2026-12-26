// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and names from sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreadTransfInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// BSTreadTransfInterpolator::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator, NiStream, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TreadTransf, transform, transform2, name, transforms, numTransforms, unk24, unk28, data, a_stream, a_string: GUESS(low)
// SaveFixedString: GUESS(low); the stream member at 0xee4a50
#pragma once

#include <cstddef>

#include "bscore/BSFixedString.h"
#include "gamebryo/nianimation/NiQuatTransform_f60100.h"

// Saves one pooled string; the function at 0xee4a50. It is a member of NiStream; it is a free function here because the
// shared NiStream declaration does not have it yet.
void SaveFixedString(NiStream& a_stream, const BSFixedString& a_string);

// A named pair of transforms.
struct TreadTransf
{
    NiQuatTransform transform;   // 00
    NiQuatTransform transform2;  // 20
    BSFixedString   name;        // 40
};
static_assert(sizeof(TreadTransf) == 0x48, "TreadTransf size");

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, callee at 0xf6e5e0
};

class BSTreadTransfInterpolator : public NiKeyBasedInterpolator
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0xf8ca60

    TreadTransf*  transforms;     // 18
    std::uint32_t numTransforms;  // 20
    std::uint32_t unk24;          // 24
    std::uint64_t unk28;          // 28
    NiObject*     data;           // 30
};
static_assert(offsetof(BSTreadTransfInterpolator, transforms) == 0x18, "BSTreadTransfInterpolator transforms offset");
static_assert(offsetof(BSTreadTransfInterpolator, data) == 0x30, "BSTreadTransfInterpolator data offset");
