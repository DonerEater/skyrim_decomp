// Source exposure: mixed (pinned image listing; community declarations from CommonLibSSE-NG; FO3 and FO4 sibling locations reported by the origin check, not opened).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiQuaternion, x, y, z, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuatTransform, kInvalidPoint3, kInvalidQuaternion, kInvalidFloat, m_kTranslate, m_kRotate, m_fScale, other: GUESS(low)
#pragma once

// A point or vector of three floats.
struct NiPoint3
{
    NiPoint3() = default;

    NiPoint3(const NiPoint3& other)
        : x(other.x)
        , y(other.y)
        , z(other.z)
    {
    }

    // Copies the three components.
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

extern NiPoint3 kInvalidPoint3;
extern NiQuaternion kInvalidQuaternion;
extern const float kInvalidFloat;

struct NiQuatTransform
{
    // Starts with every part marked as unset.
    NiQuatTransform()
        : m_kTranslate(kInvalidPoint3)
        , m_kRotate(kInvalidQuaternion)
        , m_fScale(kInvalidFloat)
    {
    }

    NiPoint3 m_kTranslate;
    NiQuaternion m_kRotate;
    float m_fScale;
};
