// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched NiBSPNode::CreateObject 0xf103c0 (reconstruction/gamebryo/nimain/NiBSPNode_f103c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticlesData: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiParticlesData::CreateObject: GUESS(low); named after the matched NiBSPNode::CreateObject 0xf103c0, whose name is a guess too
// ObjectBasef14550, unk10, unk11, a_size: GUESS(low) STANDIN; the direct base class is unidentified, the constructor is out of line; unk10 is a bool as gamebryo/niparticle/NiParticlesData_f145f0.h has it
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasef14550 : public NiObject
{
public:
    bool         unk10;        // 10
    std::uint8_t unk11[0x7F];  // 11
};

class NiParticlesData : public ObjectBasef14550
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiParticlesData();

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
};
static_assert(sizeof(NiParticlesData) == 0x90, "the allocation size the factories request");
