// Source exposure: mixed (community headers; CrashLogger PDB names; sibling member names; the pinned image listing).
// Code origin: original declarations; layouts follow the pinned field accesses, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_0_f4.cpp:313 (similar body: NiLookAtInterpolator::SetFlip)
// NiLookAtInterpolator, m_uFlags, m_pkLookAt, m_kLookAtName, m_kTransformValue, m_aspInterpolators, NiInterpolator: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiLookAtInterpolator::CopyMembers, NiInterpolator::CopyMembers, GetFlip, SetFlip, GetAxis, SetAxis, SetBit, kFlip, kAxisMask, unk10, a_dest, a_value, a_mask, a_axis, a_other: GUESS(low)
// NiObject, NiQuatTransform, NiPoint3, NiQuaternion, x, y, z, w: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::Clone: CRASHLOGGER_PDB(59818@2026.10.24)
// translate, rotate, scale, g_emptyString: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/BSFixedString_eb11e0.h"
#include "../nimain/NiPointer.h"

class NiAVObject;

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

struct NiQuatTransform
{
    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiObject : public NiRefObject
{
public:
    NiObject* Clone();  // external: 0xedc850
};

class NiInterpolator : public NiObject
{
public:
    void CopyMembers(NiInterpolator* a_dest);  // external: 0xf6cba0

    std::uint8_t unk10[0x08];  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

// The string an interpolator without a named target holds.
extern BSFixedString g_emptyString;  // external: 0x331d820

class NiLookAtInterpolator : public NiInterpolator
{
public:
    void CopyMembers(NiLookAtInterpolator* a_dest);  // compared: 0xf7fe50

    enum : std::uint16_t
    {
        kFlip = 0x0001,
        kAxisMask = 0x0006
    };

    void SetBit(bool a_value, std::uint16_t a_mask)
    {
        if (a_value) {
            m_uFlags |= a_mask;
        } else {
            m_uFlags &= ~a_mask;
        }
    }

    bool GetFlip() const { return (m_uFlags & kFlip) != 0; }
    void SetFlip(bool a_value) { SetBit(a_value, kFlip); }
    std::uint16_t GetAxis() const { return m_uFlags & kAxisMask; }
    void SetAxis(std::uint16_t a_axis) { m_uFlags = (m_uFlags & ~kAxisMask) | a_axis; }

    std::uint16_t             m_uFlags;               // 18
    NiAVObject*               m_pkLookAt;             // 20
    BSFixedString             m_kLookAtName;          // 28
    NiQuatTransform           m_kTransformValue;      // 30
    NiPointer<NiInterpolator> m_aspInterpolators[3];  // 50, one each for translation, roll and scale
};
static_assert(offsetof(NiLookAtInterpolator, m_uFlags) == 0x18, "m_uFlags offset");
static_assert(offsetof(NiLookAtInterpolator, m_kTransformValue) == 0x30, "m_kTransformValue offset");
static_assert(offsetof(NiLookAtInterpolator, m_aspInterpolators) == 0x50, "m_aspInterpolators offset");
