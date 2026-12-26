// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiEulerRotKey_f6e150::Interpolate.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6e150 NiEulerRotKey_f6e150::Interpolate
// CI hash: 0xf6e150 ?Interpolate@NiEulerRotKey_f6e150@@SAXMPEAUNiAnimationKey_f6e150@@PEBU2@PEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_d_o2.cpp:773
// Adapted bodies: NiEulerRotKey_f6e150::Interpolate, from src/f4staging/f4blk_141c40000_d_o2.cpp (0x141c4ddf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiEulerRotKey_f6e150.h"

// Builds a rotation from the three angle keys interpolated at a time.
void NiEulerRotKey_f6e150::Interpolate(float fTime, NiAnimationKey_f6e150* pkKey0, const NiAnimationKey_f6e150* pkKey1, void* pkResult)
{
    NiEulerRotKey_f6e150* euler = static_cast<NiEulerRotKey_f6e150*>(pkKey0);
    float angles[3];
    for (std::uint32_t dimension = 0; dimension < 3; dimension++) {
        if (euler->m_uiNumKeys[dimension] == 0) {
            angles[dimension] = 0.0f;
        } else {
            angles[dimension] = NiFloatKey_f6e150::GenInterp(fTime, euler->m_apkKeys[dimension], euler->m_eType[dimension], euler->m_uiNumKeys[dimension],
                                                             euler->m_uiLastIdx[dimension], euler->m_ucSizes[dimension]);
        }
    }
    float sinX, cosX, sinY, cosY, sinZ, cosZ;
    NiSinCos_f6e150(angles[0] * 0.5f, sinX, cosX);
    NiSinCos_f6e150(angles[1] * 0.5f, sinY, cosY);
    NiSinCos_f6e150(angles[2] * 0.5f, sinZ, cosZ);
    static_cast<NiQuaternion_f6e150*>(pkResult)->SetValues(cosZ * cosY * cosX + sinZ * sinY * sinX, cosZ * cosY * sinX - sinZ * sinY * cosX,
                                                           cosZ * sinY * cosX + sinZ * cosY * sinX, -cosZ * sinY * sinX + sinZ * cosY * cosX);
}
