// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the key data comes from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiFloatKey, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReplacePercentKeys, ReplaceFloatKeys, a_data, unk10, unk18, lastPercentIndex, unk24, unk28, percentData, a_keys, a_numKeys, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiFloatData_f60fa0.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

// Replaces the held keys; the function at 0xf60d00. It is a member of NiFloatData; it is a free function here because the
// merged class does not declare it.
void ReplaceFloatKeys(NiFloatData* a_data, NiFloatKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);

class NiKeyBasedInterpolator : public NiObject
{
public:
    std::uint64_t unk10;  // 10
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    void ReplacePercentKeys(NiFloatKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);  // compared: 0xf655b0

    std::uint64_t          unk18;             // 18
    std::uint32_t          lastPercentIndex;  // 20
    std::uint32_t          unk24;             // 24
    std::uint64_t          unk28;             // 28
    NiPointer<NiFloatData> percentData;       // 30
};
static_assert(offsetof(NiPathInterpolator, lastPercentIndex) == 0x20, "NiPathInterpolator lastPercentIndex offset");
static_assert(offsetof(NiPathInterpolator, percentData) == 0x30, "NiPathInterpolator percentData offset");
