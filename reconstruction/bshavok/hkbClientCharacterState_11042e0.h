// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB layouts through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClientCharacterState_11042e0: EXE_RTTI STANDIN; the class hkbClientCharacterState, for which there is no merged declaration
// hkReferencedObject, hkFinishLoadedObjectFlag: from hkbNode.h, which labels them
// LoadedMember11042e0, value, unk10, unk78, unk80, unk88, a_flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// A member that has to be rebuilt after loading; what it points to is not known.
class LoadedMember11042e0
{
public:
    explicit LoadedMember11042e0(hkFinishLoadedObjectFlag a_flag);  // callee at 0xaa77c0, declared only

    void* value;  // 00
};
static_assert(sizeof(LoadedMember11042e0) == 0x8, "LoadedMember11042e0 size");

class hkbClientCharacterState_11042e0 : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    explicit hkbClientCharacterState_11042e0(hkFinishLoadedObjectFlag a_flag);  // compared: 0x11042e0
    ~hkbClientCharacterState_11042e0() override;

    std::uint8_t        unk10[0x68];  // 10
    LoadedMember11042e0 unk78;        // 78
    LoadedMember11042e0 unk80;        // 80
    LoadedMember11042e0 unk88;        // 88
};
static_assert(offsetof(hkbClientCharacterState_11042e0, unk78) == 0x78, "unk78 offset");
static_assert(offsetof(hkbClientCharacterState_11042e0, unk88) == 0x88, "unk88 offset");
