// Source exposure: mixed (community declarations through the included header; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimGroupSequence: EXE_RTTI
// BSAnimGroupSequence::Deactivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base function in NiControllerSequence that it overrides
// NiAVObject, NiAVObject::parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetController, NiTimeController, NiRTTI: GUESS(low) STANDIN; the names of the merged gamebryo/nimain/NiAVObject_eeb7a0.h, labelled there
// AnimGroup220bd0, AnimGroup220bd0::Function3b1d50, NiControllerSequence_220bd0, Functionf57ed0, Function221830, NiTimeController::unk00, NiTimeController::unk48, NiAVObject::unk00, animGroup, g_boneLODControllerRTTI332e2b8, g_multiTargetControllerRTTI331ddb8, a_time, a_flag, a_easeOut, a_transition, group, first, second: GUESS(low) STANDIN
// NiControllerSequence and its members: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiControllerSequence_f593e0.h"

class NiRTTI;

class NiTimeController
{
public:
    void Function221830(float a_time, bool a_flag);  // callee at 0x221830, declared only

    std::uint8_t unk00[0x48];  // 00
    std::uint32_t unk48;       // 48
};
static_assert(offsetof(NiTimeController, unk48) == 0x48, "controller member offset");

// The included header only names this class.
class NiAVObject
{
public:
    NiTimeController* GetController(const NiRTTI* a_rtti) const;  // callee at 0xeeb7a0, declared only

    std::uint8_t unk00[0x30];  // 00
    NiAVObject* parent;        // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "parent offset");

extern const NiRTTI g_boneLODControllerRTTI332e2b8;  // 0x332e2b8, the type that NiBSBoneLODController::GetRTTI returns
extern const NiRTTI g_multiTargetControllerRTTI331ddb8;  // 0x331ddb8, the type that NiMultiTargetTransformController::GetRTTI returns

class AnimGroup220bd0
{
public:
    std::uint32_t Function3b1d50() const;  // callee at 0x3b1d50, declared only; the number of the group
};

// The merged NiControllerSequence with the function that the override calls.
class NiControllerSequence_220bd0 : public NiControllerSequence
{
public:
    bool Functionf57ed0(float a_easeOut, bool a_transition);  // callee at 0xf57ed0, declared only
};

class BSAnimGroupSequence : public NiControllerSequence_220bd0
{
public:
    bool Deactivate(float a_easeOut, bool a_transition);  // compared: 0x220bd0

    AnimGroup220bd0* animGroup;  // B8
};
static_assert(sizeof(BSAnimGroupSequence) == 0xC0, "BSAnimGroupSequence size");
