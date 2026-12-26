// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction, shaped like the twin 0x10d23c0 (bshavok/hkbAuxiliaryNodeInfo_b9ca20).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x10d2430 hkbCharacterAddedInfo::GetVtable
// CI hash: 0x10d2430 ?GetVtable@hkbCharacterAddedInfo@@SAPEBXXZ
// Adapted bodies: the compared body, from its twin 0x10d23c0 (bshavok/hkbAuxiliaryNodeInfo_b9ca20.cpp).
#include "hkbCharacterAddedInfo_10d2430.h"

// The vtable of an object built in place on the stack; nothing is destroyed afterwards.
const void* hkbCharacterAddedInfo::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbCharacterAddedInfo)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbCharacterAddedInfo(flag));
}
