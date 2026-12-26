// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbTransitionEffect.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1ba10 hkbBlendingTransitionEffect::Functionb1ba10
// CI hash: 0xb1ba10 ?Functionb1ba10@hkbBlendingTransitionEffect@@QEBA_NXZ
// Adapted bodies: none.
#include "hkbBlendingTransitionEffect_b1ba10.h"

// Whether the members at 0x60 and 0x68 are equal.
bool hkbBlendingTransitionEffect::Functionb1ba10() const
{
    return unk60 == unk68;
}
