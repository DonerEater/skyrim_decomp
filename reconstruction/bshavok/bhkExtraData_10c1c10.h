// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code through BSTArray_3aa130.h; names from a sibling symbol file through NiBooleanExtraData_f0fd60.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkExtraData: EXE_RTTI
// NiStream, a_object, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetNumberOfLinkIDs, GetObjectFromLinkID, ObjectReference: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <intrin.h>

#include "bscore/BSTArray_3aa130.h"
#include "gamebryo/nimain/NiBooleanExtraData_f0fd60.h"

// The part of the scene reader that hands out the objects an object was saved with.
class NiStream
{
public:
    std::uint32_t GetNumberOfLinkIDs();   // callee at 0xee53f0
    NiObject*     GetObjectFromLinkID();  // callee at 0xee5390
};

// A counted reference to an object of a scene.
struct ObjectReference
{
    explicit ObjectReference(NiObject* a_object) : object(a_object)
    {
        if (a_object) {
            // The count is shared by every engine thread.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
        }
    }

    NiObject* object;  // 00
};

// Extra data that keeps Havok objects alive with the scene object it hangs on.
class bhkExtraData : public NiExtraData
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19, compared: 0x10c1c10

    BSTArray<ObjectReference, BSTArrayHeapAllocator> unk18;  // 18
};
static_assert(sizeof(bhkExtraData) == 0x30, "bhkExtraData size");
