// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation, sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAIWorldLocationRefRadius: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationRefRadius::hRef: SYMBOLS(fo4-pdb); the member name, here typed as the handle the compared code passes to the lookup
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// BGSAIWorldLocationRefRadius::Function448350: GUESS(low); virtual slot 0x7, declared here as a plain member
// Unk_01, Unk_02, Unk_05, Unk_06: GUESS(low); virtual slots nothing here uses
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_8_f4.cpp:325 (the slot names, in BGSAIWorldLocationPrimitive)
// IsRefMeasurable, GetRefDistanceSqFrom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, NiPoint3, TESBoundObject, NiPoint3::GetSquaredDistance: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30, g_zeroPoint1420ced88: GUESS(low)
// Adapted bodies: NiPoint3::GetSquaredDistance follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:121 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_2_o2.cpp:15 resembles NiPoint3::GetSquaredDistance (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // The square of the distance to another point.
    float GetSquaredDistance(const NiPoint3& a_pt) const
    {
        const float dx = x - a_pt.x;
        const float dy = y - a_pt.y;
        const float dz = z - a_pt.z;
        return dx * dx + dy * dy + dz * dz;
    }
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESBoundObject;

// g_zeroPoint1420ced88: GUESS(low); the point the image returns when the handle is empty, declared without a definition
extern const NiPoint3 g_zeroPoint1420ced88;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

class BGSAIWorldLocationRefRadius
{
public:
    virtual ~BGSAIWorldLocationRefRadius();  // 00
    virtual void  Unk_01();                  // 01
    virtual void  Unk_02();                  // 02
    virtual bool  IsRefMeasurable(const TESObjectREFR* a_ref) const;       // 03; a distance to the reference means something
    virtual float GetRefDistanceSqFrom(const TESObjectREFR* a_ref) const;  // 04; compared: 0x448100
    virtual void  Unk_05();                  // 05
    virtual void  Unk_06();                  // 06

    const NiPoint3* Function448350() const;

    ObjectRefHandle hRef;  // 08
};
static_assert(offsetof(BGSAIWorldLocationRefRadius, hRef) == 0x8, "BGSAIWorldLocationRefRadius handle offset");
