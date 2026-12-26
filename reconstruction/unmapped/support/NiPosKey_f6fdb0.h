// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/ActorKnowledge_7c3eb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// NiPosKey_f6fdb0, NiAnimationKey_f6fdb0, NiPoint3_f6fdb0: STANDIN GUESS(low); partial views of NiPosKey, NiAnimationKey (gamebryo/nianimation/NiAnimationKey.h) and NiPoint3
// GenInterp, KeyType, m_Pos, m_fTime, x, y, z, fTime, pkKeys, eType, uiNumKeys, uiLastIdx, ucSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPosKeyInterpFn_f6fdb0: GUESS(low)
// g_sentinel17F4248: from unmapped/support/ActorKnowledge_7c3eb0.h, labelled there
// px, py, pz, uiIdx, uiNext, fTime0, fTime1, fRatio, interpolate, kResult, pkKey0, pkKey1, pkResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_table_331e070, p: GUESS(low)
#pragma once

#include "ActorKnowledge_7c3eb0.h"

#include <cstdint>

// A point: x, y and z.
struct NiPoint3_f6fdb0
{
    // Sets the three components.
    NiPoint3_f6fdb0(float px, float py, float pz) : x(px), y(py), z(pz)
    {}

    // Copies the components one by one.
    NiPoint3_f6fdb0(const NiPoint3_f6fdb0& p) : x(p.x), y(p.y), z(p.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_f6fdb0) == 0xC, "NiPoint3_f6fdb0 size");

// The start of every animation key: its time.
struct NiAnimationKey_f6fdb0
{
    enum KeyType : int;

    float m_fTime;  // 00
};
static_assert(sizeof(NiAnimationKey_f6fdb0) == 0x4, "NiAnimationKey_f6fdb0 size");

// A position key.
struct NiPosKey_f6fdb0 : public NiAnimationKey_f6fdb0
{
    static NiPoint3_f6fdb0 GenInterp(float fTime, NiPosKey_f6fdb0* pkKeys, NiAnimationKey_f6fdb0::KeyType eType, std::uint32_t uiNumKeys, std::uint32_t& uiLastIdx, std::uint8_t ucSize);

    NiPoint3_f6fdb0 m_Pos;  // 04
};

typedef void (*NiPosKeyInterpFn_f6fdb0)(float fTime, NiPosKey_f6fdb0* pkKey0, NiPosKey_f6fdb0* pkKey1, NiPoint3_f6fdb0* pkResult);

extern NiPosKeyInterpFn_f6fdb0 g_table_331e070[];  // address 0x331e070
