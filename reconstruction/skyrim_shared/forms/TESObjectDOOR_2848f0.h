// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_e_f4.cpp:155
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESObjectDOOR::Clone3D, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_e_f4.cpp (CC0-1.0).
// TESObjectDOOR, TESObjectDOOR::Clone3D, TESObjectREFR, NiObjectNET, NiRTTI, NiTimeController, BSXFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::GetController, NiObjectNET::GetExtraData, NiObjectNET::AddExtraData, NiTimeController::SetTarget, formFlags, kAutomatic, kAnimated, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPlayerDistanceCheckController, AutoDoorCallback, SetCheckDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetFormFlag, kCloneContext, kNoAutoDoorBit, kDisplayDistance, kActivateDistance, unk00, unk10, unk30, doorFlags, SetCallback, DistanceCallback: GUESS(low)
// NiObjectNET::RemoveController: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// g_autoDoorDisplayDistance207b0b0, g_autoDoorActivateDistance207b098: GUESS(low); two settings
// g_playerDistanceControllerRTTI3244358, g_bsxFlagsName3327878: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/AutoMemContext.h"
#include "declarations/NiObject.h"
#include "skyrim_shared/forms/TESBoundObject_1df750.h"

class BSFixedString;
class NiTimeController;

class TESObjectREFR
{
public:
    bool GetFormFlag(std::uint32_t a_bit) const { return (formFlags >> a_bit) & 1; }

    std::uint64_t unk00[2];   // 00
    std::uint32_t formFlags;  // 10
};
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "formFlags offset");

// Extra data with the animation and collision bits of a model.
class BSXFlags : public NiObject
{
public:
    enum Flag : std::uint32_t
    {
        kAnimated = 1 << 0
    };

    BSXFlags();  // callee at 0xfd2ec0

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    std::uint64_t unk10;  // 10
    std::uint32_t value;  // 18
};
static_assert(sizeof(BSXFlags) == 0x20, "BSXFlags size");
static_assert(offsetof(BSXFlags, value) == 0x18, "value offset");

// Partial view: only the calls of the compared function are declared.
class NiObjectNET : public NiObject
{
public:
    NiTimeController* GetController(const NiRTTI* a_type) const;                       // callee at 0xeeb7a0
    void              RemoveController(NiTimeController* a_controller);                // callee at 0xeeb3a0
    BSXFlags*         GetExtraData(const BSFixedString& a_name) const;                 // callee at 0xeeae90
    bool              AddExtraData(const BSFixedString& a_name, BSXFlags* a_data);     // callee at 0xeeac90
};

class NiAVObject : public NiObjectNET
{
};

class NiTimeController : public NiObject
{
public:
    virtual void Start(float a_time);              // 25
    virtual void Stop();                           // 26
    virtual void Update(float a_time);             // 27
    virtual void SetTarget(NiObjectNET* a_target);  // 28
};

// Calls back when the player comes within, or leaves, the two distances around its target.
class BSPlayerDistanceCheckController : public NiTimeController
{
public:
    using DistanceCallback = void (*)(NiAVObject*, std::uint32_t, bool);

    enum : std::uint32_t
    {
        kDisplayDistance = 0,
        kActivateDistance = 1
    };

    BSPlayerDistanceCheckController();  // callee at 0x738050

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    void SetCheckDistance(float a_distance, std::uint32_t a_index);  // callee at 0x7380e0
    void SetCallback(DistanceCallback a_callback);                   // callee at 0x738110

    std::uint64_t unk10[10];  // 10
};
static_assert(sizeof(BSPlayerDistanceCheckController) == 0x60, "BSPlayerDistanceCheckController size");

// The components between the base and the flags are not used here.
class TESObjectDOOR : public TESBoundObject
{
public:
    enum Flag : std::uint8_t
    {
        kAutomatic = 1 << 1
    };

    NiAVObject* Clone3D(TESObjectREFR* a_ref) override;  // 4A

    static void AutoDoorCallback(NiAVObject* a_object, std::uint32_t a_index, bool a_inside);  // callee at 0x2846b0

    std::uint64_t unk30[16];  // 30
    std::uint8_t  doorFlags;  // B0
};
static_assert(offsetof(TESObjectDOOR, doorFlags) == 0xB0, "doorFlags offset");

extern const float         g_autoDoorDisplayDistance207b0b0;
extern const float         g_autoDoorActivateDistance207b098;
extern const NiRTTI        g_playerDistanceControllerRTTI3244358;
extern const BSFixedString g_bsxFlagsName3327878;
