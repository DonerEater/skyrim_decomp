// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; solved units; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the time step overload has its name and same body from the sibling, the other bodies are named in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationUpdateData, deltaTime, unkFunctionPtr, refr, optionalEyePosition, updateFunctor, flags, unk2A, unk2B, unk2C, unk2D, unk2E, unk2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// updated, manager, BSAnimationUpdateData::BSAnimationUpdateData, a_deltaTime, a_data, unk04: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:124
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:139
// IPostAnimationChannelUpdateFunctor, TESObjectREFR: EXE_RTTI
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/BSAnimationGraphManager_bc0480.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_675110.h"

class IPostAnimationChannelUpdateFunctor;
class NiPoint3;
class TESObjectREFR;

// What one update of the animation graphs works with.
struct BSAnimationUpdateData
{
    // An update by a time step with nothing else set.
    explicit BSAnimationUpdateData(float a_deltaTime) :
        deltaTime(a_deltaTime),
        unkFunctionPtr(nullptr),
        refr(nullptr),
        optionalEyePosition(nullptr),
        updateFunctor(nullptr),
        flags(0),
        unk2A(false),
        unk2B(true),
        unk2C(true),
        unk2D(false),
        unk2E(true)
    {}

    float                               deltaTime;            // 00
    std::uint32_t                       unk04;                // 04
    void (*unkFunctionPtr)();                                 // 08; the parameters are not known
    TESObjectREFR*                      refr;                 // 10
    NiPoint3*                           optionalEyePosition;  // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor;        // 20
    std::uint16_t                       flags;                // 28
    bool                                unk2A;                // 2A
    bool                                unk2B;                // 2B
    bool                                unk2C;                // 2C
    bool                                unk2D;                // 2D
    bool                                unk2E;                // 2E
    bool                                unk2F;                // 2F
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

// Updates the graphs the holder has; the answer says whether that happened.
inline bool IAnimationGraphManagerHolder::UpdateAnimationGraphManager(const BSAnimationUpdateData& a_data)
{
    bool updated = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    // guess: the flag asks for an update without the holder's leave
    if ((a_data.unk2A || Unk_0E()) && GetAnimationGraphManagerImpl(manager)) {
        manager->Update(a_data);
        updated = true;
    }
    return updated;
}
