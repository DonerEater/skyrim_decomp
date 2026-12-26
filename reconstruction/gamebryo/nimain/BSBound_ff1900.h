// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared headers; similar lines in sibling sources; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the class follows the matched 0x1068bf0 (reconstruction/gamebryo/nimain/BSBound_1068bf0.h), the factory form 0xff4410 (reconstruction/gamebryo/nianimation/BSAnimInteractionMarker_ff4410.cpp).
// Adapted bodies: NiPoint3::NiPoint3, NiPoint3::operator=, BSBound::BSBound, from the unit for 0x1068bf0 named above.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBound: EXE_RTTI
// BSBound::center, BSBound::extents: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiExtraData, name, SetName, NiPoint3, x, y, z, BSFixedString, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// g_boundName, g_emptyPoint, g_fixedString331d820, a_name, a_other, a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiExtraData : public NiObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);  // callee at 0xef9aa0

    void SetName(const BSFixedString& a_name);  // callee at 0xef9b50

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const BSFixedString g_boundName;           // 0x332e3b0
extern const BSFixedString g_fixedString331d820;  // 0x331d820
extern const NiPoint3 g_emptyPoint;               // 0x331c458

class BSBound : public NiExtraData
{
public:
    // The engine heap; a failed allocation leaves the pointer null.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // forceinline: the engine expands this constructor in both factories; its own copy is the unit at 0x1068bf0
    __forceinline BSBound() :
        NiExtraData(g_boundName)
    {
        center = g_emptyPoint;
        extents = g_emptyPoint;
    }

    // Builds an empty bound with the shared default name.
    static BSBound* CreateObject();  // compared: 0xff1900

    NiPoint3 center;   // 18
    NiPoint3 extents;  // 24
};
static_assert(offsetof(BSBound, extents) == 0x24, "BSBound extents offset");
static_assert(sizeof(BSBound) == 0x30, "BSBound size");
