// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeRotationFromAxisAngleModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbComputeRotationFromAxisAngleModifier::Clone: GUESS(low); named for what the body does
// hkbComputeRotationFromAxisAngleModifier::GetVtable: GUESS(low); named for what the body does
// hkbComputeRotationFromAxisAngleModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
// hkbComputeRotationFromAxisAngleModifier::Vfunc17, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, unk50, unk60, unk70, unk74, a_context, a_output: GUESS(low); roles unknown, table slots numbered in hex
// hkbContext: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// hkbGeneratorOutput: EXE_RTTI; only named here
// hkVector4: from bshavok/hkVector4.h, labelled there
// hkbNode, hkFinishLoadedObjectFlag, a_flag, a_object, finishing, a_rhs: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>

#include "hkVector4.h"
#include "hkbNode.h"

class hkbContext;
struct hkbGeneratorOutput;

class hkbComputeRotationFromAxisAngleModifier : public hkbNode
{
public:
    hkbComputeRotationFromAxisAngleModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbComputeRotationFromAxisAngleModifier(const hkbComputeRotationFromAxisAngleModifier& a_rhs) noexcept;

    hkbComputeRotationFromAxisAngleModifier* Clone() const;  // compared: 0xb06cb0
    static const void* GetVtable();  // compared: 0xae5f90
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadded0

    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    // guess: builds in unk50 a rotation from the axis unk60 and the angle unk70, which is given in degrees; a_context and a_output are not used.
    virtual void Vfunc17(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // 17, compared: 0xb06d00, in its own unit unmapped/support/hkbComputeRotationFromAxisAngleModifier_b06d00.cpp (the unit of this header holds the three functions above)

    std::uint8_t unk48[0x8];  // 48
    hkVector4    unk50;       // 50
    hkVector4    unk60;       // 60
    float        unk70;       // 70
    std::uint8_t unk74[0xC];  // 74
};
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, unk48) == 0x48, "hkbComputeRotationFromAxisAngleModifier::unk48 offset");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, unk50) == 0x50, "hkbComputeRotationFromAxisAngleModifier::unk50 offset");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, unk60) == 0x60, "hkbComputeRotationFromAxisAngleModifier::unk60 offset");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, unk70) == 0x70, "hkbComputeRotationFromAxisAngleModifier::unk70 offset");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, unk74) == 0x74, "hkbComputeRotationFromAxisAngleModifier::unk74 offset");
static_assert(sizeof(hkbComputeRotationFromAxisAngleModifier) == 0x80, "hkbComputeRotationFromAxisAngleModifier size");
