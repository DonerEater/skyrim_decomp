// Source exposure: mixed (the pinned image listing; through the included key header the sibling decompilation, symbol names of the 2013 map, Fallout 4 symbol-file names and community headers).
// Code origin: adapted from the unit NiRotKey_f8f6e0 (gamebryo/nianimation, pull request 4687 at bab1302e4c, same contributor, MIT); the key class and the three extra values are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAnimationKey, NiRotKey, NiTCBRotKey, m_fTime, m_quat, m_fTension, m_fContinuity, m_fBias, KeyType, TCBKEY, NiQuaternion, NiTCBRotKey_f95ba0, Insert, FillDerivedVals: from NiAnimationKey.h, NiAnimationKey_331de00.h and NiTCBRotKey_f95ba0.h, labelled there
// NiRotKey_f96220: STANDIN GUESS(low); a view that adds the interpolation function, which NiAnimationKey.h does not declare
// Functionf6fa90, CopyKeyBytes: GUESS(low)
// result, time, keys, type, count, keySize, destination, source, byteCount: GUESS(low)
#pragma once

#include <cstring>

#include "NiAnimationKey.h"
#include "NiTCBRotKey_f95ba0.h"
#include "../../unmapped/support/FreeFunction_f60810.h"

// The rotation interpolation. The merged FreeFunction_f6fa90.h declares it as a free function on a plain value struct
// and raw bytes; here it takes the key classes, so that no cast is needed.
class NiRotKey_f96220 : public NiRotKey
{
public:
    static void Functionf6fa90(NiQuaternion* result, float time, NiAnimationKey* keys, KeyType type, unsigned int count, unsigned char keySize);  // callee at 0xf6fa90, declared only
};

// Copies raw key data. The size is a 32-bit byte count.
inline void CopyKeyBytes(void* destination, const void* source, unsigned int byteCount)
{
    std::memcpy(destination, source, byteCount);
}
