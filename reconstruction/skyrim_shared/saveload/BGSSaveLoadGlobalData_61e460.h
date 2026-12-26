// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LoadEffects, from the cited fnv_decomp and f4_decomp files (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadglobaldata.cpp:189
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_6_o2.cpp:254 (an unnamed function there)
// BGSSaveLoadGlobalData, BGSSaveLoadGlobalData::LoadEffects: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESImageSpaceModifier: EXE_RTTI
// TESForm::LookupByID, ImageSpaceModifierInstance, ImageSpaceModifierInstanceForm, strength, target, age, flags, unk10, NiAVObject, a_strength, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Trigger, a_imod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim_shared/world/TESImageSpaceModifier_2a3940.h; the CrashLogger tables call it TESImageSpaceModifier::Apply
// g_crossfadeInstance, g_nextCrossfadeInstance, g_crossfadeDuration, g_crossfadeElapsed: GUESS(low); the names the merged skyrim_shared/world/TESImageSpaceModifier_2a4100.h uses; that the time at 0x31a57d8 is the duration is a guess
// apLoadGameBuffer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kNextCrossfade, kCrossfade: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_180a90.h"
#include "BGSLoadGameBuffer_189950.h"
#include "../../bsmain/TaskQueueInterface_65b1f0.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"

// One running image space effect.
class ImageSpaceModifierInstance : public NiObject
{
public:
    // Marks the instance that is fading in, and the one that is fading out.
    static constexpr std::uint32_t kNextCrossfade = 2;
    static constexpr std::uint32_t kCrossfade = 4;

    ~ImageSpaceModifierInstance() override;  // 00

    std::uint32_t unk10;     // 10
    float         strength;  // 14
    NiAVObject*   target;    // 18
    float         age;       // 20
    std::uint32_t flags;     // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, age) == 0x20, "age offset");
static_assert(sizeof(ImageSpaceModifierInstance) == 0x28, "ImageSpaceModifierInstance size");

// The form of an image space effect. Partial view: the members are left out.
class TESImageSpaceModifier : public TESForm
{
};

// A running effect that was started from a form.
class ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance
{
public:
    static ImageSpaceModifierInstanceForm* Trigger(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // callee at 0x2a3940
};

class BGSSaveLoadGlobalData
{
public:
    static void LoadEffects(BGSLoadGameBuffer* apLoadGameBuffer);  // compared: 0x61e460
};

extern ImageSpaceModifierInstance* g_nextCrossfadeInstance;  // data at 0x31a57c8
extern ImageSpaceModifierInstance* g_crossfadeInstance;      // data at 0x31a57d0
extern float                       g_crossfadeDuration;      // data at 0x31a57d8
extern float                       g_crossfadeElapsed;       // data at 0x31a57dc
