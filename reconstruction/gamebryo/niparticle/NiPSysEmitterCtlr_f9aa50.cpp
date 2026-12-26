// Source exposure: mixed (the pinned image listing and its RTTI; FNV and F3 sibling names in the header's resemblance credits only; community declarations).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfc0ce0 (reconstruction/gamebryo/niparticle/NiPSysModifierFloatCtlr_fc0ce0.cpp) and the inline constructor of the matched 0xf9bf90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9aa50 NiPSysEmitterCtlr::NiPSysEmitterCtlr
// CI hash: 0xf9aa50 ??0NiPSysEmitterCtlr@@QEAA@PEBD@Z
// Adapted bodies: the member initializers, from the merged default constructor (reconstruction/gamebryo/niparticle/NiPSysEmitterCtlr_f9bf90.h)
#include "NiPSysEmitterCtlr_f9aa50.h"

// Builds the controller for the emitter with the given name.
NiPSysEmitterCtlr::NiPSysEmitterCtlr(const char* a_modifierName) :
    NiPSysModifierCtlr(BSFixedString(a_modifierName)), unk68(nullptr), scaledLastTime(-FLT_MAX), unk74(0), unk78(false)
{
}
