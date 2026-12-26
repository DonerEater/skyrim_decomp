// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; community declarations and sibling sources through the included shared headers; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the clone form follows the merged 0xfaa8a0 (reconstruction/gamebryo/niparticle/NiPSysData_faa8a0.cpp); the copy of the strips is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStripPSysData, NiPSysData: EXE_RTTI
// BSStripPSysData::CreateClone, NiPSysData::NiPSysData, NiPSysData::~NiPSysData, stripData, unkB0, unkB4, pointLifetime, maxPointCount, doZPrepass: CRASHLOGGER_PDB(59818@2026.10.24)
// StripData, ptRingBuffer, pointCount, segmentCount, ptCapacity, headIndex, tailIndex, lastUpdateTime: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// StripPointData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only its size is declared
// NiPSysData::maxNumVertices: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in reconstruction/gamebryo/niparticle/BSStripPSysData_fbecb0.h
// NiPSysData::CopyMembers, NiPSysData::unk10, NiPSysData::unk14, StripData::unk20, StripPointData::unk00, a_dest, a_size: GUESS(low)
// a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter of NiObject::CreateClone
// Functioneac790: GUESS(low); the name of the merged reconstruction/bscore/Unlockeac790.h
// from bscore/MemoryManager.h and gamebryo/nimain/NiObject.h: MemoryManager, NiObject, NiCloningProcess, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:29272 resembles CopyBlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// Takes a block from the engine allocator.
void* Functioneac790(std::size_t a_size);  // callee at 0xeac790

// Declared again because the merged declarations lack the member copy, have another size, or replace the out-of-line constructor by an inline one.
class NiPSysData : public NiObject
{
public:
    NiPSysData();  // callee at 0xfab530
    ~NiPSysData() override;

    // Copies the particle members into a clone.
    void CopyMembers(NiPSysData* a_dest, NiCloningProcess& a_cloning);  // callee at 0xfaa990

    std::uint16_t unk10;           // 10
    std::uint16_t maxNumVertices;  // 12
    std::uint8_t  unk14[0x94];     // 14
};
static_assert(offsetof(NiPSysData, maxNumVertices) == 0x12, "NiPSysData::maxNumVertices offset");
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

// One point of a strip. Declared again, with its size alone, because the merged declaration sits beside a BSStripPSysData without its base.
struct StripPointData
{
    std::uint8_t unk00[0xB8];  // 00
};
static_assert(sizeof(StripPointData) == 0xB8, "StripPointData size");

// One strip: a ring of points and its bookkeeping. Declared again because every merged declaration leaves out members that are copied here.
struct StripData
{
    StripPointData* ptRingBuffer;    // 00
    std::int32_t    pointCount;      // 08, read as a signed number here
    std::uint32_t   segmentCount;    // 0C
    std::int32_t    ptCapacity;      // 10
    std::int32_t    headIndex;       // 14
    std::int32_t    tailIndex;       // 18
    float           lastUpdateTime;  // 1C
    std::uint64_t   unk20;           // 20
};
static_assert(offsetof(StripData, lastUpdateTime) == 0x1C, "StripData::lastUpdateTime offset");
static_assert(sizeof(StripData) == 0x28, "StripData size");

// The particle data of a strip system. Declared again because no merged declaration has the clone function and the inline constructor.
class BSStripPSysData : public NiPSysData
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts without strips.
    BSStripPSysData() :
        stripData(nullptr),
        unkB0(0.0f),
        unkB4(0.0f),
        pointLifetime(0.0f),
        maxPointCount(0),
        doZPrepass(false)
    {
    }
    ~BSStripPSysData() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0xfbd180

    StripData*   stripData;      // A8
    float        unkB0;          // B0
    float        unkB4;          // B4
    float        pointLifetime;  // B8
    std::int16_t maxPointCount;  // BC
    bool         doZPrepass;     // BE
};
static_assert(offsetof(BSStripPSysData, maxPointCount) == 0xBC, "BSStripPSysData::maxPointCount offset");
static_assert(sizeof(BSStripPSysData) == 0xC0, "the allocation size CreateClone requests");
