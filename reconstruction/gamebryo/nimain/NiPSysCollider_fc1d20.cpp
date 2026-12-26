// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the sibling source named in the unit header; the pinned image listing; through NiStream_19e930.h and NiInterpolator.h, community declarations; through NiFloatKey_f6eb80.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiPointer_f15600.h, community declarations and sibling sources; through NiStreamValue.h, community declarations and CrashLogger PDB names)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc1d20 NiPSysCollider::SaveBinary
// CI hash: 0xfc1d20 ?SaveBinary@NiPSysCollider@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiPSysCollider_fc1d20.h"

// Saves the bounce factor, the two collision flags and the links to the spawn modifier, the manager and the next collider.
// The collision point and time are not saved.
void NiPSysCollider::SaveBinary(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, m_fBounce);
    WriteFlag(a_stream.oStr, m_bSpawnOnCollide);
    WriteFlag(a_stream.oStr, m_bDieOnCollide);
    a_stream.SaveLinkID(m_pkSpawnModifier);
    a_stream.SaveLinkID(m_pkManager);
    a_stream.SaveLinkID(m_spNext._ptr);
}
