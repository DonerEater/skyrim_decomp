// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction, shaped like the twin 0x10d23c0 (bshavok/hkbAuxiliaryNodeInfo_b9ca20).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterAddedInfo: EXE_RTTI
// hkReferencedObject, hkStringPtr, hkFinishLoadedObjectFlag: from hkbNode.h, labelled there
// GetVtable, a_flag, unk10, unk18, unk20, unk28, unk30: GUESS(low); only the size and the places of the members with a constructor matter
#pragma once

#include "hkbNode.h"

class hkbCharacterAddedInfo : public hkReferencedObject
{
public:
    hkbCharacterAddedInfo(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        unk18(a_flag),
        unk20(a_flag),
        unk28(a_flag)
    {}

    static const void* GetVtable();  // compared: 0x10d2430

    std::uint64_t unk10;      // 10
    hkStringPtr   unk18;      // 18
    hkStringPtr   unk20;      // 20
    hkStringPtr   unk28;      // 28
    std::uint64_t unk30[10];  // 30
};
static_assert(sizeof(hkbCharacterAddedInfo) == 0x80, "hkbCharacterAddedInfo size");
