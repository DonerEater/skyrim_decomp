// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiTextKey_f88f40.h; names from a sibling symbol file through NiBooleanExtraData_f0fd60.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTextKeyExtraData: EXE_RTTI
// a_size, keyCount, keys, a_cloning, a_dest, g_rttiNiTextKeyExtraData331ef90, operator new: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c467b0.cpp:34
// Adapted bodies: NiTextKeyExtraData::NiTextKeyExtraData
#pragma once

#include "gamebryo/nimain/NiBooleanExtraData_f0fd60.h"
#include "gamebryo/nimain/NiTextKey_f88f40.h"

// The names and times of an animation's events.
class NiTextKeyExtraData : public NiExtraData
{
public:
    // The engine heap; the clone tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiTextKeyExtraData() :
        keyCount(0), keys(nullptr)
    {
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void CopyMembers(NiTextKeyExtraData* a_dest, NiCloningProcess& a_cloning);

    std::uint32_t keyCount;  // 18
    NiTextKey*    keys;      // 20
};
static_assert(sizeof(NiTextKeyExtraData) == 0x28, "the allocation size the clone requests");

extern const NiRTTI g_rttiNiTextKeyExtraData331ef90;
