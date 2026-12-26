// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateHandleModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbEvaluateHandleModifier::Clone: GUESS(low); named for what the body does
// hkbEvaluateHandleModifier::GetVtable: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
// hkbEvaluateHandleModifier::Vfunc04, Unk_03, unk60, unk70, unk80, unk81, unka0, unka8, unkb0, unkb8, unkba, unke0, unke4, unke5: GUESS(low); roles unknown, table slots numbered in hex
// hkVector4: from bshavok/hkVector4.h, labelled there
// hkbNode, hkFinishLoadedObjectFlag, a_flag, a_rhs: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>

#include "hkVector4.h"
#include "hkbNode.h"

class hkbEvaluateHandleModifier : public hkbNode
{
public:
    hkbEvaluateHandleModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbEvaluateHandleModifier(const hkbEvaluateHandleModifier& a_rhs) noexcept;

    hkbEvaluateHandleModifier* Clone() const;
    static const void* GetVtable();

    virtual void Unk_03();  // 03
    // Clears unk60, gives unk70 a default, marks unkb8 as no index and sets unk80, unka0, unka8, unkb0, unke0 and unke4 to zero.
    virtual void Vfunc04();  // 04, compared: 0xb095a0, in unmapped/support/hkbEvaluateHandleModifier_b095a0.cpp

    std::uint8_t  unk48[0x18];  // 48
    hkVector4     unk60;        // 60
    hkVector4     unk70;        // 70
    std::uint8_t  unk80;        // 80
    std::uint8_t  unk81[0x1F];  // 81
    std::uint64_t unka0;        // A0
    std::uint64_t unka8;        // A8
    std::uint64_t unkb0;        // B0
    std::int16_t  unkb8;        // B8
    std::uint8_t  unkba[0x26];  // BA
    std::uint32_t unke0;        // E0
    std::uint8_t  unke4;        // E4
    std::uint8_t  unke5[0xB];   // E5
};
static_assert(offsetof(hkbEvaluateHandleModifier, unk48) == 0x48, "hkbEvaluateHandleModifier::unk48 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unk60) == 0x60, "hkbEvaluateHandleModifier::unk60 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unk70) == 0x70, "hkbEvaluateHandleModifier::unk70 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unk80) == 0x80, "hkbEvaluateHandleModifier::unk80 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unk81) == 0x81, "hkbEvaluateHandleModifier::unk81 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unka0) == 0xA0, "hkbEvaluateHandleModifier::unka0 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unka8) == 0xA8, "hkbEvaluateHandleModifier::unka8 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unkb0) == 0xB0, "hkbEvaluateHandleModifier::unkb0 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unkb8) == 0xB8, "hkbEvaluateHandleModifier::unkb8 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unkba) == 0xBA, "hkbEvaluateHandleModifier::unkba offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unke0) == 0xE0, "hkbEvaluateHandleModifier::unke0 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unke4) == 0xE4, "hkbEvaluateHandleModifier::unke4 offset");
static_assert(offsetof(hkbEvaluateHandleModifier, unke5) == 0xE5, "hkbEvaluateHandleModifier::unke5 offset");
static_assert(sizeof(hkbEvaluateHandleModifier) == 0xf0, "hkbEvaluateHandleModifier size");
