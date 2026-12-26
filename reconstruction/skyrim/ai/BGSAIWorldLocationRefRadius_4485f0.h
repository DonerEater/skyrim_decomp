// Source exposure: mixed (the pinned image listing and its run-time type information; sibling source f3_decomp and f4_decomp, not opened while drafting; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandlePtr, GetLocation4485f0, WorldPlace, position, space, WorldPlace::WorldPlace, a_position, a_space, a_other, a_place, reference, unk00, unk08, GetPlace2f0b70, g_noPoint20ced88: GUESS(low)
// BGSAIWorldLocationRefRadius: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationRefRadius::hRef: SYMBOLS(fo4-pdb)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, TESObjectREFR, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandle, BSHandleRefObject: from the included header, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    NiPoint3() = default;

    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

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

// A point and the cell or world that it lies in.
struct WorldPlace
{
    WorldPlace(const NiPoint3& a_position, TESForm* a_space) : position(a_position), space(a_space) {}

    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(WorldPlace) == 0x18, "WorldPlace size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    WorldPlace GetPlace2f0b70() const;  // callee at 0x2f0b70, declared only
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const NiPoint3 g_noPoint20ced88;  // data at 0x20ced88

class BGSAIWorldLocationRefRadius
{
public:
    bool GetLocation4485f0(WorldPlace& a_place) const;  // compared: 0x4485f0; virtual slot 0xF, declared here as a plain member

    std::uint8_t    unk00[0x8];  // 00
    ObjectRefHandle hRef;        // 08
};
static_assert(offsetof(BGSAIWorldLocationRefRadius, hRef) == 0x8, "BGSAIWorldLocationRefRadius::hRef offset");
