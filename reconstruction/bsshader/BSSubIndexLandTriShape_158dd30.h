// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing; sibling source through the included bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged BSSubIndexTriShape_ff5d10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexLandTriShape_158dd30: EXE_RTTI STANDIN; the class BSSubIndexLandTriShape, declared again because the merged declaration has no constructor and no CreateClone
// BSSubIndexTriShape: EXE_RTTI STANDIN; a partial view with the storage of its bases
// CreateClone, NiObject, NiCloningProcess, type, numSegments: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// CopyMembers, LandSegment, value, segments, unk08, unk10, unk151, unk16C, a_dest, a_cloning, a_size, kCloneContext, kLandShapeType: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; those headers label them
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class NiCloningProcess;

class NiObject
{
public:
    virtual ~NiObject();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);

    std::uint8_t unk08[0x8];  // 08
};

class BSSubIndexTriShape : public NiObject
{
public:
    BSSubIndexTriShape();  // callee at 0xff69f0, declared only
    ~BSSubIndexTriShape() override;

    void CopyMembers(BSSubIndexTriShape* a_dest, NiCloningProcess& a_cloning);  // callee at 0xff5f20, declared only

    std::uint8_t  unk10[0x140];  // 010
    std::uint8_t  type;          // 150
    std::uint8_t  unk151[0x17];  // 151
    std::uint32_t numSegments;   // 168
    std::uint8_t  unk16C[0xC];   // 16C
};
static_assert(offsetof(BSSubIndexTriShape, type) == 0x150, "type offset");
static_assert(offsetof(BSSubIndexTriShape, numSegments) == 0x168, "numSegments offset");
static_assert(sizeof(BSSubIndexTriShape) == 0x178, "BSSubIndexTriShape size");

// What a land shape keeps for each segment; only its size is known.
struct LandSegment
{
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t value;  // 00
};
static_assert(sizeof(LandSegment) == 0x4, "LandSegment size");

class BSSubIndexLandTriShape_158dd30 : public BSSubIndexTriShape
{
public:
    static constexpr std::uint32_t kCloneContext = 0x3D;
    static constexpr std::uint8_t  kLandShapeType = 9;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // An empty land shape.
    BSSubIndexLandTriShape_158dd30() :
        segments(nullptr)
    {
        type = kLandShapeType;
    }
    ~BSSubIndexLandTriShape_158dd30() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0x158dd30

    LandSegment* segments;  // 178
};
static_assert(sizeof(BSSubIndexLandTriShape_158dd30) == 0x180, "the size every clone requests");
