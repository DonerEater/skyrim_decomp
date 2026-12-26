// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing); bscore/AutoMemContext.h, bscore/MemoryManager.h, gamebryo/nimain/NiAVObject.h, labelled there.
// Code origin: original reconstruction from pinned-image observations, in the form of the matched unit gamebryo/nimain/BSSubIndexTriShape_ff5d10, with the member copy as a function of its own as in gamebryo/nimain/BSMultiIndexTriShape_1574e40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateClone, a_size, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownerf1d700: STANDIN GUESS(low); a class derived from the NiTriShape declared here; its name is a guess
// NiTriShape: EXE_RTTI
// propertyState, effectState, skinInstance, modelData: GUESS(low); as gamebryo/nimain/NiTriBasedGeom.h names them
// unk130: GUESS(low)
// SegmentData, index, unkTriCount, unkFlags, numTris, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers, kCloneContext: GUESS(low)
// a_ptr, a_dest, context, clone, i: GUESS(low)
// unknown09, unknown11: GUESS(low)
// segmentData, numSegments, unk144, unk148, unk149, unk14A: GUESS(low)
// NiAVObject: from gamebryo/nimain/NiAVObject.h, labelled there
// NiObject, NiCloningProcess: from gamebryo/nimain/NiObject.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject.h"

// One entry of the shape's table of segments.
struct SegmentData
{
    // Gets the table from the memory manager.
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Gives the table back to the memory manager.
    static void operator delete[](void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

    std::uint32_t index;         // 00
    std::uint32_t unkTriCount;   // 04
    std::uint8_t  unkFlags;      // 08
    std::uint8_t  unknown09[3];  // 09
    std::uint32_t numTris;       // 0C
    std::uint8_t  flags;         // 10
    std::uint8_t  unknown11[3];  // 11
};
static_assert(sizeof(SegmentData) == 0x14, "SegmentData size");

// A triangle shape; declared here only as far as the clone needs it.
class NiTriShape : public NiAVObject
{
public:
    NiTriShape();  // declared only

    void CopyMembers(NiTriShape* a_dest, NiCloningProcess& a_cloning);  // declared only

    void*         propertyState;  // 110
    void*         effectState;    // 118
    void*         skinInstance;   // 120
    void*         modelData;      // 128
    std::uint64_t unk130;         // 130
};
static_assert(sizeof(NiTriShape) == 0x138, "NiTriShape size");

// A triangle shape divided into segments.
class Ownerf1d700 : public NiTriShape
{
public:
    static constexpr std::uint32_t kCloneContext = 0x3D;

    // Gets the object from the memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts with an empty segment table.
    Ownerf1d700() :
        NiTriShape()
    {
        numSegments = 0;
        unk144 = 0;
        segmentData = nullptr;
        unk148 = false;
        unk149 = false;
    }

    // Copies this shape into another one, which gets a segment table of its own; a table it already has is given back.
    void CopyMembers(Ownerf1d700* a_dest, NiCloningProcess& a_cloning)
    {
        NiTriShape::CopyMembers(a_dest, a_cloning);

        if (a_dest->segmentData != nullptr) {
            delete[] a_dest->segmentData;
        }
        if (segmentData != nullptr) {
            a_dest->numSegments = numSegments;
            a_dest->unk148 = unk148;
            a_dest->segmentData = new SegmentData[numSegments];
            for (std::uint32_t i = 0; i < numSegments; ++i) {
                a_dest->segmentData[i] = segmentData[i];
            }
        } else {
            a_dest->segmentData = nullptr;
            a_dest->numSegments = 0;
        }
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    SegmentData*  segmentData;    // 138
    std::uint32_t numSegments;    // 140
    std::uint32_t unk144;         // 144
    bool          unk148;         // 148
    bool          unk149;         // 149
    std::uint8_t  unk14A[0x06];   // 14A
};
static_assert(sizeof(Ownerf1d700) == 0x150, "Ownerf1d700 size");
