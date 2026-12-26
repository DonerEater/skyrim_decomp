// Source exposure: mixed (the pinned image listing; the sibling decompilation; Fallout 4 symbol-file names and community headers through NiAnimationKey.h).
// Code origin: adapted from the sibling body cited below, through the merged twin NiRotKey_f6f3f0; addresses and table slots are read from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:597
// 0xf8fc20 NiBoolKey_f8fc20::RegisterSupportedFunctions
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:597 CC0-1.0, through the twin NiRotKey_f6f3f0.cpp
#include "NiBoolKey_f8fc20.h"

// Fills the table entries of one kind of key with the functions of NiBoolKey; there is no insert function.
void NiBoolKey_f8fc20::RegisterSupportedFunctions(NiAnimationKey_331de00::KeyContent a_content, KeyType a_type)
{
    using Tables = NiAnimationKey_331de00;
    Tables::SetCurvatureFunction(a_content, a_type, GetCurvature);
    Tables::SetInterpFunction(a_content, a_type, Interpolate);
    Tables::SetInterpD1Function(a_content, a_type, InterpolateD1);
    Tables::SetInterpD2Function(a_content, a_type, InterpolateD2);
    Tables::SetEqualFunction(a_content, a_type, Equal);
    Tables::SetFillDerivedValsFunction(a_content, a_type, FillDerivedVals);
    Tables::SetInsertFunction(a_content, a_type, nullptr);
}
