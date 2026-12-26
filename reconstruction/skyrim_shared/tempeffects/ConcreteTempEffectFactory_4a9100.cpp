// Source exposure: mixed (a sibling decompilation, for one resemblance only; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through NiObject.h and MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the class templates follow the merged unit of 0x4b4ae0 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_4b4ae0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:169 resembles BSTempEffect::operatornew, the class's operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a9100 ConcreteTempEffectFactory<BSTempEffect, 6>::Create
// CI hash: 0x4a9100 ?Create@?$ConcreteTempEffectFactory@VBSTempEffect@@$05@@UEAAPEAVBSTempEffect@@XZ
// 0x4a9200 ConcreteTempEffectFactory<BSTempEffect, 0>::Create
// 0x4a9300 ConcreteTempEffectFactory<BSTempEffect, 1>::Create
// 0x4a9400 ConcreteTempEffectFactory<BSTempEffect, 2>::Create
// 0x4a9500 ConcreteTempEffectFactory<BSTempEffect, 3>::Create
// 0x4a9600 ConcreteTempEffectFactory<BSTempEffect, 4>::Create
// Adapted bodies: none.
#include "ConcreteTempEffectFactory_4a9100.h"

// Makes one empty effect.
template <class T, int Type>
BSTempEffect* ConcreteTempEffectFactory<T, Type>::Create()
{
    return new T();
}

template BSTempEffect* ConcreteTempEffectFactory<BSTempEffect, 6>::Create();
template BSTempEffect* ConcreteTempEffectFactory<BSTempEffect, 0>::Create();
template BSTempEffect* ConcreteTempEffectFactory<BSTempEffect, 1>::Create();
template BSTempEffect* ConcreteTempEffectFactory<BSTempEffect, 2>::Create();
template BSTempEffect* ConcreteTempEffectFactory<BSTempEffect, 3>::Create();
template BSTempEffect* ConcreteTempEffectFactory<BSTempEffect, 4>::Create();
