// Source exposure: mixed (community declarations; the pinned image listing; two sibling bodies the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names and names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, NiPointer::get, BSPointerHandle, BSPointerHandleSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header skyrim_shared/refs/BSPointerHandleLookup.h
// HandleManager17ebe0: STANDIN GUESS(low); from the shared header skyrim_shared/refs/BSPointerHandleLookup.h
// ArrowProjectile_7f4e80, Form_7f4e80, Refr_7f4e80, RefPtr_7f4e80, HitTarget_7f4e80, HitTargetLink_7f4e80, SaveLoadGame_7f4e80, UpdateImpact, OnActorHit_7f3080, UpdateStuck_7f43a0, Finish_7f4c80, AsActor, TestBit, formType, handle, target, link, hitTarget, state, keepAlive, flags, unk00, unk08, unk1B, unkB0, g_saveLoadGame_3223e18: GUESS(low) STANDIN
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct Form_7f4e80
{
    virtual ~Form_7f4e80();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x5];
};

struct Refr_7f4e80 : Form_7f4e80, BSHandleRefObject
{
    // This reference when it is an actor, else null.
    Refr_7f4e80* AsActor()
    {
        return formType == 0x3E ? this : nullptr;
    }
};

using RefPtr_7f4e80 = BSPointerHandleSmartPointer<HandleManager17ebe0<Refr_7f4e80>>;

struct HitTarget_7f4e80
{
    std::uint8_t unk00[0x18];
    BSPointerHandle<Refr_7f4e80> handle;  // 18
};

struct HitTargetLink_7f4e80
{
    HitTarget_7f4e80* target;  // 00
};

struct SaveLoadGame_7f4e80
{
    std::uint8_t unk00[0x340];
    std::uint32_t flags;  // 340
};

extern SaveLoadGame_7f4e80* g_saveLoadGame_3223e18;

struct ArrowProjectile_7f4e80
{
    void UpdateImpact();
    void OnActorHit_7f3080();
    void UpdateStuck_7f43a0();
    void Finish_7f4c80(bool force);

    std::uint8_t unk00[0xA0];
    HitTarget_7f4e80* hitTarget;     // A0
    HitTargetLink_7f4e80* link;      // A8
    std::uint8_t unkB0[0x130];
    std::uint32_t state;             // 1E0
    bool keepAlive;                  // 1E4
};
