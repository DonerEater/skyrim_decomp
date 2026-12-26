// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; the creator and the class views follow skyrim_shared/world/ImageSpaceModifierInstanceRB_2a4e20.h, ImageSpaceModifierInstanceRB_2a4e20.cpp and ImageSpaceModifierInstanceDOF_2a48a0.h of the open pull request 4494 at commit d533b974b4 (same contributor, MIT).
// Adapted bodies: the creator follows Function2a4e20 of that pull request, itself after the merged TESImageSpaceModifier::Apply (0x2a3940, MIT header); the constructor follows the merged 0x2a4ca0 in skyrim_shared/world/ImageSpaceModifierInstanceRB_2a4ca0.cpp (CC0-1.0); the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstanceTemp: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers do not derive it from the reference-counted base that the list holds, except ImageSpaceModifierInstanceTemp_2a4630.h, whose own ImageSpaceModifierInstance and NiPointer conflict with the included ImageSpaceModifierInstance.h
// ImageSpaceModifierInstanceTemp::ImageSpaceModifierInstanceTemp: CRASHLOGGER_PDB(59818@2026.10.24); the merged constructor at 0x2a4630
// ImageSpaceModifierInstanceTemp::duration, ImageSpaceModData::data, kTotal, kRadialBlurStrength, kRadialBlurRampup, kRadialBlurStart, kRadialBlurRampdown, kRadialBlurDownStart, kRadialBlurCenterX, kRadialBlurCenterY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers that have it name at most two of the radial blur indices
// ImageSpaceModifierInstanceRB: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged headers of this class do not derive it from the reference-counted base that the list holds
// ImageSpaceModifierInstanceRB::ImageSpaceModifierInstanceRB: CRASHLOGGER_PDB(59818@2026.10.24); the merged constructor at 0x2a4ca0, which types the last parameter as a pointer to two floats
// NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a two-float point, declared as in the merged unit bsscript/ConsoleFunctions_373110.h
// NiAVObject, NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit skyrim_shared/world/ImageSpaceModifierInstanceRB_2a4da0.h, whose instance class does not have the base
// NiAVObject::worldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Vec2, Vec2::x, Vec2::y, NiBound::Function14eed20, NiAVObject::unk00, NiBound::unk00, a_out: STANDIN GUESS(low)
// ImageSpaceModifierInstanceRB::data, ImageSpaceModifierInstanceTemp::unk2C, kImageSpaceContext, a_size, position: GUESS(low)
// ImageSpaceModifierInstanceRB::Function2a5020, a_strength, a_age, a_rampUp, a_start, a_rampDown, a_downStart, a_center, a_target, a_duration, instance, spInstance, context: GUESS(low); the blur names follow the console command that calls it, bsscript/ConsoleFunctions_373110.h
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "ImageSpaceModifierInstance.h"

// The memory context that image space modifier instances are allocated under.
constexpr std::uint32_t kImageSpaceContext = 0x21;

// A two-float point. Declared again: apart from the generated type lists, the merged headers that define it are those of other classes.
class NiPoint2
{
public:
    float x;  // 0
    float y;  // 4
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// This and the next two are declared again as in the merged ImageSpaceModifierInstanceRB_2a4da0.h, which cannot be included here because it
// has its own ImageSpaceModifierInstanceRB.
struct Vec2
{
    float x;  // 00
    float y;  // 04
};

struct NiBound
{
    // Writes a two-float summary of the bound to a_out (the matched callee at 0x14eed20).
    void Function14eed20(Vec2* a_out);

    std::uint8_t unk00[0x10];  // 00
};

class NiAVObject
{
public:
    std::uint8_t unk00[0xE4];  // 00
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");

// An instance that runs for a fixed time.
class ImageSpaceModifierInstanceTemp : public ImageSpaceModifierInstance
{
public:
    ImageSpaceModifierInstanceTemp(float a_age, float a_strength, NiAVObject* a_target, float a_duration);  // compared callee: 0x2a4630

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
        kRadialBlurStrength = 6,
        kRadialBlurRampup = 7,
        kRadialBlurStart = 8,
        kRadialBlurRampdown = 9,
        kRadialBlurDownStart = 10,
        kRadialBlurCenterX = 11,
        kRadialBlurCenterY = 12,
        kTotal = 18
    };

    float data[kTotal];  // 00
};
static_assert(sizeof(ImageSpaceModData) == 0x48, "ImageSpaceModData size");

// A radial blur instance.
class ImageSpaceModifierInstanceRB : public ImageSpaceModifierInstanceTemp
{
public:
    // Clears the values and stores the blur settings. With a target it also reads the target's bound, as in the merged 0x2a4ca0.
    ImageSpaceModifierInstanceRB(float a_strength, float a_age, NiAVObject* a_target, float a_duration, float a_rampUp, float a_start,
                                 float a_rampDown, float a_downStart, const NiPoint2& a_center) :
        ImageSpaceModifierInstanceTemp(a_age, a_strength, a_target, a_duration),
        data()
    {
        if (a_target) {
            Vec2 position;  // NOTE: original does not use the values it reads here
            a_target->worldBound.Function14eed20(&position);
        }
        data.data[ImageSpaceModData::kRadialBlurStrength] = a_strength;
        data.data[ImageSpaceModData::kRadialBlurStart] = a_start;
        data.data[ImageSpaceModData::kRadialBlurRampup] = a_rampUp;
        data.data[ImageSpaceModData::kRadialBlurRampdown] = a_rampDown;
        data.data[ImageSpaceModData::kRadialBlurDownStart] = a_downStart;
        data.data[ImageSpaceModData::kRadialBlurCenterX] = a_center.x;
        data.data[ImageSpaceModData::kRadialBlurCenterY] = a_center.y;
    }

    // Allocates an instance from the process allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static ImageSpaceModifierInstanceRB* Function2a5020(float a_strength, float a_rampUp, float a_start, float a_rampDown,
                                                        float a_downStart, const NiPoint2& a_center,
                                                        float a_duration);  // compared: 0x2a5020

    ImageSpaceModData data;  // 30
};
static_assert(offsetof(ImageSpaceModifierInstanceRB, data) == 0x30, "data offset");
static_assert(sizeof(ImageSpaceModifierInstanceRB) == 0x78, "ImageSpaceModifierInstanceRB size");
