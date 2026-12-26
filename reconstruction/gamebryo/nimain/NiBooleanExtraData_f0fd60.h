// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBooleanExtraData, NiExtraData: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone, CopyMembers, LinkObject, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size, a_dest, a_cloning: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiBooleanExtraData::unk18: GUESS(low); members the constructor sets, named for their offsets
// name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiExtraData : public NiObject
{
public:
    NiExtraData();

    void LinkObject(NiStream& a_stream) override;  // 19, empty in the image

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiExtraData* a_dest, NiCloningProcess& a_cloning);

    const char* name;  // 10, the characters of a shared string
};

class NiBooleanExtraData : public NiExtraData
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBooleanExtraData()
    {
        unk18 = false;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members, then this class's flag; inline in CreateClone.
    void CopyMembers(NiBooleanExtraData* a_dest, NiCloningProcess& a_cloning)
    {
        NiExtraData::CopyMembers(a_dest, a_cloning);
        a_dest->unk18 = unk18;
    }

    bool unk18;  // 18
};
static_assert(sizeof(NiBooleanExtraData) == 0x20, "the allocation size the factory requests");
