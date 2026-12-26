// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// Code origin: declarations only, checked against the pinned image listing.
// Adapted bodies: none in this file; the .cpp names the one it holds
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e78710.cpp:117
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/middlehighprocess.cpp:3399
// DeferredHideLimb, dismemberTimer, limbIndex, dismemberedLimbRoot, replacementLimb, next, explosion, MiddleHighProcessData, headDeferredHideLimb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// VATS, VATSMode, VATS_MODE, kKillCam: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// g_vats31a5720: GUESS(low); the name of the merged unit ActorProcess_724450
// g_hideLimbDelay20a6c78, g_hideLimbDelayKillCam20a6c90, VATS::unk000, MiddleHighProcessData::unk000: GUESS(low); two game settings, guess: how long a limb may wait to be hidden
// NiNode, NiPointer, Setting: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_965d00.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../skyrim_shared/actors/Actor_73c5c0.h"
#include "ActorProcess_3ac6e0.h"

// A limb that is to be hidden once nobody else shows it, or once it waited long enough.
struct DeferredHideLimb
{
    float             dismemberTimer;       // 00
    std::uint32_t     limbIndex;            // 04
    NiPointer<NiNode> dismemberedLimbRoot;  // 08
    NiPointer<NiNode> replacementLimb;      // 10
    DeferredHideLimb* next;                 // 18
    bool              explosion;            // 20
};
static_assert(sizeof(DeferredHideLimb) == 0x28, "DeferredHideLimb size");

struct MiddleHighProcessData
{
    std::uint8_t      unk000[0x198];         // 000
    DeferredHideLimb* headDeferredHideLimb;  // 198
};
static_assert(offsetof(MiddleHighProcessData, headDeferredHideLimb) == 0x198, "MiddleHighProcessData::headDeferredHideLimb offset");

class VATS
{
public:
    enum VATS_MODE : std::uint32_t
    {
        kKillCam = 4
    };

    std::uint64_t unk000[4];  // 00
    VATS_MODE     VATSMode;   // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS* g_vats31a5720;  // data at 0x31a5720

extern Setting g_hideLimbDelay20a6c78;         // data at 0x20a6c78
extern Setting g_hideLimbDelayKillCam20a6c90;  // data at 0x20a6c90
