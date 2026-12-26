// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiTCBPosKey_f954d0::InterpolateD2.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf954d0 NiTCBPosKey_f954d0::InterpolateD2
// CI hash: 0xf954d0 ?InterpolateD2@NiTCBPosKey_f954d0@@SAXMPEBUNiAnimationKey_f954d0@@0PEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_c_o2.cpp:46
// Adapted bodies: NiTCBPosKey_f954d0::InterpolateD2, from src/f4staging/f4blk_141c40000_c_o2.cpp (0x141c4c260) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiTCBPosKey_f954d0.h"

// Writes to the result twice m_A plus six times fTime times m_B of the first key.
void NiTCBPosKey_f954d0::InterpolateD2(float fTime, const NiAnimationKey_f954d0* pKey0, const NiAnimationKey_f954d0*, void* pResult)
{
    const NiTCBPosKey_f954d0* pTCB0 = static_cast<const NiTCBPosKey_f954d0*>(pKey0);
    *static_cast<NiPoint3_f954d0*>(pResult) = pTCB0->m_A * 2.0f + pTCB0->m_B * (6.0f * fTime);
}
