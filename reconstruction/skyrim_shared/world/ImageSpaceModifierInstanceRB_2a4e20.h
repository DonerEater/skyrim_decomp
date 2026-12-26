// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; the creator follows the merged TESImageSpaceModifier::Apply in reconstruction/skyrim_shared/world/TESImageSpaceModifier_2a3940.cpp.
// Adapted bodies: the creator follows TESImageSpaceModifier::Apply (0x2a3940, merged, MIT header); the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstanceRB: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged headers of this class do not derive it from the reference-counted base that the list holds
// ImageSpaceModifierInstanceRB::ImageSpaceModifierInstanceRB: CRASHLOGGER_PDB(59818@2026.10.24); the merged constructor at 0x2a4ca0, which types the last parameter as a pointer to two floats and the target as a struct
// NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a two-float point, declared as in the merged unit bsscript/ConsoleFunctions_373110.h
// ImageSpaceModifierInstanceRB::data: GUESS(low); the values, typed as in the merged unit skyrim_shared/world/ImageSpaceModifierInstanceRB_2a4da0.h
// ImageSpaceModifierInstanceRB::Function2a4e20, a_strength, a_age, a_rampUp, a_start, a_rampDown, a_downStart, a_target, a_duration, a_center, a_size, instance, spInstance, context: GUESS(low); the blur names follow the sister at 0x2a5020 in bsscript/ConsoleFunctions_373110.h
// ImageSpaceModifierInstanceTemp, ImageSpaceModData, kImageSpaceContext: from skyrim_shared/world/ImageSpaceModifierInstanceDOF_2a48a0.h, labelled there
#pragma once

#include "ImageSpaceModifierInstanceDOF_2a48a0.h"

// A two-float point.
class NiPoint2
{
public:
    float x;  // 0
    float y;  // 4
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// A radial blur instance.
class ImageSpaceModifierInstanceRB : public ImageSpaceModifierInstanceTemp
{
public:
    ImageSpaceModifierInstanceRB(float a_strength, float a_age, NiAVObject* a_target, float a_duration, float a_rampUp, float a_start,
                                 float a_rampDown, float a_downStart, const NiPoint2& a_center);  // compared callee: 0x2a4ca0

    // Allocates an instance from the process allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static ImageSpaceModifierInstanceRB* Function2a4e20(float a_strength, float a_rampUp, float a_start, float a_rampDown,
                                                        float a_downStart, NiAVObject* a_target, float a_duration);  // compared: 0x2a4e20

    ImageSpaceModData data;  // 30
};
static_assert(offsetof(ImageSpaceModifierInstanceRB, data) == 0x30, "data offset");
static_assert(sizeof(ImageSpaceModifierInstanceRB) == 0x78, "ImageSpaceModifierInstanceRB size");
