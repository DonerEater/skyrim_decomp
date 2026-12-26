// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; the creator follows the merged TESImageSpaceModifier::Apply in reconstruction/skyrim_shared/world/TESImageSpaceModifier_2a3940.cpp.
// Adapted bodies: the creator follows TESImageSpaceModifier::Apply (0x2a3940, merged, MIT header); the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstanceTemp, ImageSpaceModifierInstanceDOF: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of these classes do not derive them from the reference-counted base that the list holds, except ImageSpaceModifierInstanceTemp_2a4630.h, whose own ImageSpaceModifierInstance and NiPointer conflict with the included ImageSpaceModifierInstance.h
// ImageSpaceModifierInstanceTemp::duration, ImageSpaceModifierInstanceDOF::DepthOfFieldMode, kFrontBack, kFront, kBack, kNone, ImageSpaceModData, ImageSpaceModData::data, kTotal, ImageSpaceModifierInstanceDOF::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers that have it also declare ImageSpaceModifierInstanceDOF or, in ImageSpaceModifierInstanceRB_2a4da0.h, ImageSpaceModifierInstanceRB, which ImageSpaceModifierInstanceRB_2a4e20.h derives from the class here; only the array view is declared
// ImageSpaceModifierInstanceDOF::ImageSpaceModifierInstanceDOF: CRASHLOGGER_PDB(59818@2026.10.24); the merged constructor at 0x2a4720
// ImageSpaceModifierInstanceDOF::Function2a48a0, ImageSpaceModifierInstanceDOF::Function2a4a80, ImageSpaceModifierInstanceTemp::unk2C, kImageSpaceContext, a_size: GUESS(low)
// a_strength, a_age, a_mode, a_distance, a_range, a_target, a_duration, instance, spInstance, context: GUESS(low); the parameter names of the merged constructor at 0x2a4720
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "ImageSpaceModifierInstance.h"

// The memory context that image space modifier instances are allocated under.
constexpr std::uint32_t kImageSpaceContext = 0x21;

// An instance that runs for a fixed time.
class ImageSpaceModifierInstanceTemp : public ImageSpaceModifierInstance
{
public:
    float         duration;  // 28
    std::uint32_t unk2C;     // 2C
};
static_assert(offsetof(ImageSpaceModifierInstanceTemp, duration) == 0x28, "duration offset");
static_assert(sizeof(ImageSpaceModifierInstanceTemp) == 0x30, "ImageSpaceModifierInstanceTemp size");

// The values an instance hands to the image space effects.
struct ImageSpaceModData
{
    enum
    {
        kTotal = 18
    };

    float data[kTotal];  // 00
};
static_assert(sizeof(ImageSpaceModData) == 0x48, "ImageSpaceModData size");

// A depth of field instance.
class ImageSpaceModifierInstanceDOF : public ImageSpaceModifierInstanceTemp
{
public:
    enum class DepthOfFieldMode
    {
        kFrontBack = 0,
        kFront = 1,
        kBack = 2,
        kNone = 3
    };

    ImageSpaceModifierInstanceDOF(float a_strength, float a_age, DepthOfFieldMode a_mode, float a_distance, float a_range,
                                  NiAVObject* a_target, float a_duration);  // compared callee: 0x2a4720

    // Allocates an instance from the process allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static ImageSpaceModifierInstanceDOF* Function2a48a0(float a_distance, float a_range, DepthOfFieldMode a_mode, float a_strength,
                                                         float a_duration);  // compared: 0x2a48a0
    static ImageSpaceModifierInstanceDOF* Function2a4a80(NiAVObject* a_target, DepthOfFieldMode a_mode, float a_strength,
                                                         float a_duration);  // compared: 0x2a4a80

    ImageSpaceModData data;  // 30
};
static_assert(offsetof(ImageSpaceModifierInstanceDOF, data) == 0x30, "data offset");
static_assert(sizeof(ImageSpaceModifierInstanceDOF) == 0x78, "ImageSpaceModifierInstanceDOF size");
