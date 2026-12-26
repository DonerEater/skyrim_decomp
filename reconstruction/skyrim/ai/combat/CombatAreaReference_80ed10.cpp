// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; F3 sibling, only as the resemblance named below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x80ed10 CombatAreaReference::CombatAreaReference
// CI hash: 0x80ed10 ??0CombatAreaReference@@QEAA@PEAXPEAVTESObjectREFR@@M@Z
// Adapted bodies: NiPoint3::operator= and the shape of the base constructors, from 0x80f1f0 (skyrim/ai/combat/CombatAreaStandard_80f1f0.h). The origin check also reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it
#include "CombatAreaReference_80ed10.h"

// A radius area around a reference, which it remembers by handle; its timer is set to a quarter of a second.
CombatAreaReference::CombatAreaReference(void* a_owner, TESObjectREFR* a_ref, float a_radius)
    : CombatAreaRadius(a_owner, a_ref->GetAreaLocation(), a_radius)
{
    reference = a_ref->CreateRefHandle();
    unk20.aiTimer = g_aiTime324430c;
    unk20.timer = 0.25f;
}
