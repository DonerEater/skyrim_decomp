// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers.
// flags, lastPathIdx, lastPctIdx, pathData, maxCurvature: SYMBOLS(fo4-pdb); as in gamebryo/nianimation/NiPathInterpolator_f66a40.h
// ReplacePathKeys, GetConstVelocity: SYMBOLS(fo4-pdb); NiPathInterpolator members in the Fallout 4 symbol file, as data/symbol-names.json lists them
// NiPathInterpolator_f65430, PosKey_f65430, position, PosCurvatureFunction_f65430, g_keyCurvatureFunctions331df20, ReplacePosKeys, Functionf66a40: GUESS(low) STANDIN
// kCVDataNeedsUpdate, kOpenCurve, unk10, unk1A, unk24, unk30, unk38, unk54, a_data, a_keys, a_numKeys, a_type: GUESS(low)
// NiObject, NiPointer, NiPosData, NiAnimationKey, KeyType, POSKEY, NUMKEYTYPES, GetKeyAt, GetKeySize, NiPoint3: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiAnimationKey_f602e0.h"
#include "gamebryo/nianimation/NiPosData_f71af0.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

// A position key: the key time, then the position.
class PosKey_f65430 : public NiAnimationKey
{
public:
    NiPoint3 position;  // 04
};

// The largest curvature of a key array; one entry for each kind of key.
using PosCurvatureFunction_f65430 = float (*)(PosKey_f65430* a_keys, std::uint32_t a_numKeys);
extern const PosCurvatureFunction_f65430 g_keyCurvatureFunctions331df20[];  // data at 0x331df20

// Replaces the keys of the position data; the function at 0xf71860. It is a member of NiPosData; it is a free
// function here because the merged class does not declare it.
void ReplacePosKeys(NiPosData* a_data, PosKey_f65430* a_keys, std::uint32_t a_numKeys, NiAnimationKey::KeyType a_type);

constexpr std::uint16_t kCVDataNeedsUpdate = 0x1;
constexpr std::uint16_t kOpenCurve = 0x2;

class NiPathInterpolator_f65430 : public NiObject
{
public:
    void ReplacePathKeys(PosKey_f65430* a_keys, std::uint32_t a_numKeys, NiAnimationKey::KeyType a_type);  // compared: 0xf65430

    void Functionf66a40();  // callee at 0xf66a40

    bool GetConstVelocity() const { return (flags >> 4) & 1; }

    std::uint64_t        unk10;         // 10
    std::uint16_t        flags;         // 18
    std::uint16_t        unk1A;         // 1A
    std::uint32_t        lastPathIdx;   // 1C
    std::uint32_t        lastPctIdx;    // 20
    std::uint32_t        unk24;         // 24
    NiPointer<NiPosData> pathData;      // 28
    void*                unk30;         // 30
    std::uint8_t         unk38[0x18];   // 38
    float                maxCurvature;  // 50
    std::uint32_t        unk54;         // 54
};
static_assert(offsetof(NiPathInterpolator_f65430, pathData) == 0x28, "pathData offset");
static_assert(offsetof(NiPathInterpolator_f65430, maxCurvature) == 0x50, "maxCurvature offset");
