// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included key headers the sibling decompilation, symbol names of the 2013 map, Fallout 4 symbol-file names and community headers).
// Code origin: original reconstruction from the pinned image listing; the four functions share one shape. The class views and the Insert declarations come from the merged key headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAnimationKey, NiFloatKey, NiPosKey, NiRotKey, NiBezRotKey, NiStepFloatKey, NiStepPosKey, NiStepRotKey, m_fTime, m_fValue, m_Pos, m_quat, KeyType, NiPoint3, NiQuaternion: from NiAnimationKey.h, labelled there
// NiFloatKey_f8f6e0, NiPosKey_f8f6e0, NiRotKey_f8f6e0: STANDIN GUESS(low); views that add interpolation functions which NiAnimationKey.h does not declare
// GenInterpDefault: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger has the name on NiFloatKey and NiPosKey
// Functionf6fa90, CopyKeyBytes: GUESS(low)
// result, time, keys, type, count, keySize, destination, source, byteCount: GUESS(low)
#pragma once

#include <cstring>

#include "NiBezRotKey_f8f310.h"
#include "NiRotKey_f6f3f0.h"
#include "NiStepFloatKey_f92840.h"
#include "NiStepPosKey_f92ec0.h"
#include "NiStepRotKey_f93630.h"
#include "../../unmapped/support/FreeFunction_f60810.h"

// The float interpolation. The merged nimain/NiFloatKey_f6ee80.h declares it on key classes of its own,
// so it cannot be included together with NiAnimationKey.h.
class NiFloatKey_f8f6e0 : public NiFloatKey
{
public:
    static float GenInterpDefault(float time, NiAnimationKey* keys, KeyType type, unsigned int count, unsigned char keySize);  // callee at 0xf6ee80, declared only
};

// The position interpolation. The merged NiPosKey_f70340.h returns its own NiPoint3, a class with constructors, by value;
// the point type of NiAnimationKey.h is plain data, so the returned object is written here as the first parameter.
class NiPosKey_f8f6e0 : public NiPosKey
{
public:
    static void GenInterpDefault(NiPoint3* result, float time, NiPosKey* keys, KeyType type, unsigned int count, unsigned char keySize);  // callee at 0xf70340, declared only
};

// The rotation interpolation, which the merged FreeFunction_f6fa90.h declares on a plain value struct, and the derived
// values of plain rotation keys, which the step rotation keys use too.
class NiRotKey_f8f6e0 : public NiRotKey_f6f3f0
{
public:
    static void Functionf6fa90(NiQuaternion* result, float time, NiAnimationKey* keys, KeyType type, unsigned int count, unsigned char keySize);  // callee at 0xf6fa90, declared only
    using NiRotKey_f6f3f0::FillDerivedVals;
};

// Copies raw key data. The size is a 32-bit byte count.
inline void CopyKeyBytes(void* destination, const void* source, unsigned int byteCount)
{
    std::memcpy(destination, source, byteCount);
}
