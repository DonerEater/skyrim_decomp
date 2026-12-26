// Source exposure: mixed (the pinned image listing; the sibling decompilation; Fallout 4 symbol-file names and community headers through NiAnimationKey.h).
// Code origin: adapted from the sibling body cited below, through the merged twin NiRotKey_f6f3f0; addresses and table slots are read from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RegisterSupportedFunctions: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name from include/NiAnimationKey.h, where the base class has it
// GetCurvature, Interpolate, InterpolateD1, InterpolateD2, Equal, FillDerivedVals: GUESS(low); named after the table each one goes into
// NiBoolKey_f8fc20: GUESS(low); the class behind it is told by the equality function it registers, 0xf8fdc0 (NiBoolKey in its merged unit)
// NiAnimationKey, NiAnimationKey_331de00, KeyContent, KeyType: declared and labelled in the included header
// a_content, a_type: GUESS(low)
#pragma once

#include "NiAnimationKey_331de00.h"

// The registering function of NiBoolKey, which the class in NiAnimationKey.h lacks, and the key functions it registers.
class NiBoolKey_f8fc20 : public NiBoolKey
{
public:
    static void RegisterSupportedFunctions(NiAnimationKey_331de00::KeyContent a_content, KeyType a_type);  // compared: 0xf8fc20

protected:
    static float GetCurvature(NiAnimationKey* a_keys, unsigned int a_index);  // callee at 0xf90020
    static void  Interpolate(float a_time, const void* a_key0, const void* a_key1, void* a_result);    // callee at 0xf90070
    static void  InterpolateD1(float a_time, const void* a_key0, const void* a_key1, void* a_result);  // callee at 0xf90080
    static void  InterpolateD2(float a_time, const void* a_key0, const void* a_key1, void* a_result);  // callee at 0xf90090
    static bool  Equal(const void* a_key0, const void* a_key1);  // callee at 0xf8fdc0
    static void  FillDerivedVals(NiAnimationKey* a_keys, unsigned int a_count, unsigned char a_keySize);  // callee at 0xf90060
};
