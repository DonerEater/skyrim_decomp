// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatFlankingSearchData, CombatObject, NiRefObject: EXE_RTTI
// NiPoint3, NiRefObject::DeleteThis, NiRefObject::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::ms_objectCount, kZeroPoint, CombatFlankingSearchData::unk10 to CombatFlankingSearchData::unk58, a_unk50, a_unk54: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiPoint3
{
public:
    NiPoint3();

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 kZeroPoint;  // rva: 0x331c458

// Starts at the shared zero point.
inline NiPoint3::NiPoint3() :
    x(kZeroPoint.x),
    y(kZeroPoint.y),
    z(kZeroPoint.z)
{
}

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // the total is shared across threads
        _InterlockedIncrement(&ms_objectCount);
    }
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    static long ms_objectCount;  // rva: 0x331c620

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatObject : public NiRefObject
{
public:
    ~CombatObject() override;
};

class CombatFlankingSearchData : public CombatObject
{
public:
    CombatFlankingSearchData(float a_unk50, float a_unk54);  // compared: 0x8998a0
    ~CombatFlankingSearchData() override;

    NiPoint3      unk10;   // 10
    NiPoint3      unk1C;    // 1C
    NiPoint3      unk28;  // 28
    NiPoint3      unk34;  // 34
    float         unk40;     // 40
    float         unk44;      // 44
    float         unk48;   // 48
    float         unk4C;  // 4C
    float         unk50;  // 50
    float         unk54;          // 54
    std::uint32_t unk58;     // 58
};
static_assert(offsetof(CombatFlankingSearchData, unk10) == 0x10, "CombatFlankingSearchData::unk10 offset");
static_assert(offsetof(CombatFlankingSearchData, unk58) == 0x58, "CombatFlankingSearchData::unk58 offset");
