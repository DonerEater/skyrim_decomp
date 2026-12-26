// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; 2013 map symbol names; sibling sources, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function name is that of the merged skyrim_shared/world/TESObjectLAND_2ae5d0.h, which calls it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadedLandData, mesh, heights, percents, colors, normals, geom, border, heightExtents, defQuadTextures, quadTextures, moppCode, unk49B0, unk49B8, unk49C0, unk49C8: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header has whole numbers in the four unknown members, here two of them are pointers, as the code uses them
// LoadedLandData::FreeData, LoadedLandData::~LoadedLandData: GUESS(low); the deleting destructor at 0x2b6120 shows what the destructor does
// NiPoint2, x, y, NiNode, TESLandTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpMoppCode: STANDIN EXE_RTTI
// hkpMoppCode::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject, declared here as in the merged bshavok/bhkPlaneShape_10b1450.h
// unk10, i, context, havokContext, lock, kLandMemoryContext, kMoppMemoryContext, kMaxLandData, g_freeCount31dee80, g_usedCount31dee84, g_defaultLandTexture31def00, g_lock31def18, g_freeTail207b800: GUESS(low); the meaning of the globals follows from this function
// AutoMemContext: from bscore/AutoMemContext.h; BSSpinLock and BSSpinLockGuard: from bscore/ZeroOverheadHeap.h and bscore/BSSpinLockGuard_2b4ad0.h; hkReferencedObject: from bshavok/hkReferencedObject.h; NiRefObject and NiPointer: from gamebryo/nimain/NiPointer.h; BSTriShape: from bsshader/BSTriShape_1093b0.h, labelled there
// Adapted bodies: none in this file; the included headers disclose the pointer, lock and memory context bodies.
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_2b4ad0.h"
#include "../../bshavok/hkReferencedObject.h"
#include "../../bsshader/BSTriShape_1093b0.h"
#include "../../gamebryo/nimain/NiPointer.h"

class NiNode;
class TESLandTexture;

// The allocation context of the land data, and the one its collision code is released in.
constexpr std::uint32_t kLandMemoryContext = 0x6C;
constexpr std::uint32_t kMoppMemoryContext = 0x39;

// How many records may exist, in use or kept, for another one to be kept.
constexpr std::uint32_t kMaxLandData = 37;

// Two floats. Declared again: the merged headers that have it, such as gamebryo/nimain/NiGeometryData_ef9cc0.h, are those of other classes. In the height extents of the land data x is the lowest height and y the highest.
class NiPoint2
{
public:
    float x;  // 00
    float y;  // 04
};

// A collision code object. Declared again: the merged bshavok/hkpMoppCode_2b6050.h ends the class 8 bytes early, and
// bshavok/bhkMoppBvTreeShape_10b2b60.h does not declare the destructor.
class hkpMoppCode : public hkReferencedObject
{
public:
    ~hkpMoppCode() override;  // callee at 0x2b6050
    void removeReference();   // callee at 0xaa2770

    std::uint8_t unk10[0x30];  // 10
};
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");

// What a land keeps in memory while it is loaded. Declared again: the merged headers of TESObjectLAND declare only the members they read,
// and none has the counted ones that the destructor releases.
struct LoadedLandData
{
    // Releases the shapes and the collision code in the memory contexts they belong to, before the members are destroyed.
    ~LoadedLandData()
    {
        AutoMemContext context(kLandMemoryContext);
        for (std::uint32_t i = 0; i < 4; ++i) {
            geom[i] = nullptr;
        }
        unk49B0 = nullptr;
        {
            AutoMemContext havokContext(kMoppMemoryContext);
            moppCode.removeReference();
        }
    }

    void FreeData();  // compared: 0x2b4ad0

    NiNode*                mesh[4];              // 0000
    float                  heights[4][289];      // 0020
    std::int8_t            percents[4][289][6];  // 1230
    std::int8_t            colors[4][289][3];    // 2D48
    std::int8_t            normals[4][289][3];   // 3AD4
    NiPointer<BSTriShape>  geom[4];              // 4860
    NiPointer<BSTriShape>  border;               // 4880
    NiPoint2               heightExtents;        // 4888
    TESLandTexture*        defQuadTextures[4];   // 4890
    TESLandTexture*        quadTextures[4][6];   // 48B0
    hkpMoppCode            moppCode;             // 4970
    NiPointer<NiRefObject> unk49B0;              // 49B0
    std::uint64_t          unk49B8;              // 49B8
    std::uint64_t          unk49C0;              // 49C0
    LoadedLandData*        unk49C8;              // 49C8, the next kept record
};
static_assert(offsetof(LoadedLandData, geom) == 0x4860, "LoadedLandData::geom offset");
static_assert(offsetof(LoadedLandData, border) == 0x4880, "LoadedLandData::border offset");
static_assert(offsetof(LoadedLandData, heightExtents) == 0x4888, "LoadedLandData::heightExtents offset");
static_assert(offsetof(LoadedLandData, defQuadTextures) == 0x4890, "LoadedLandData::defQuadTextures offset");
static_assert(offsetof(LoadedLandData, moppCode) == 0x4970, "LoadedLandData::moppCode offset");
static_assert(offsetof(LoadedLandData, unk49B0) == 0x49B0, "LoadedLandData::unk49B0 offset");
static_assert(offsetof(LoadedLandData, unk49C8) == 0x49C8, "LoadedLandData::unk49C8 offset");
static_assert(sizeof(LoadedLandData) == 0x49D0, "LoadedLandData size");

// The records kept for later use: how many there are, how many are in use, the lock, and the link that the next kept record goes into.
extern std::uint32_t    g_freeCount31dee80;
extern std::uint32_t    g_usedCount31dee84;
extern BSSpinLock       g_lock31def18;
extern LoadedLandData** g_freeTail207b800;

// The texture a quadrant has by default. The merged unmapped/leaves/StaticDataReaders.h declares it as a plain number.
extern TESLandTexture* g_defaultLandTexture31def00;
