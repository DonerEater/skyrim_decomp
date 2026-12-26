// Source exposure: mixed (pinned image listing and its run-time type information; shared headers cited below; community declarations from CommonLibSSE-NG); gamebryo/nianimation/NiBSplineFloatInterpolator_f7a600.h, gamebryo/nianimation/NiQuatTransform_f7b600.h labelled there; gamebryo/nianimation/FreeFunction_f7a8f0.h read and adapted.
// Code origin: adapted from this project's reconstruction of 0xf7a8f0 (gamebryo/nianimation/FreeFunction_f7a8f0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineTransformInterpolator: EXE_RTTI
// value, translationHandle, rotationHandle, scaleHandle: GUESS(low)
// NiPoint3, NiQuaternion, NiQuatTransform: from gamebryo/nianimation/NiQuatTransform_f7b600.h, labelled there
// NiBSplineInterpolatorBasef7a600: from gamebryo/nianimation/NiBSplineFloatInterpolator_f7a600.h, labelled there
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_size: GUESS(low) STANDIN; placeholder names
#pragma once

#include "NiBSplineFloatInterpolator_f7a600.h"
#include "NiQuatTransform_f7b600.h"

class NiBSplineTransformInterpolator : public NiBSplineInterpolatorBasef7a600
{
public:
    // Takes the object's memory from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts with no spline data and no control points.
    NiBSplineTransformInterpolator()
        : NiBSplineInterpolatorBasef7a600(nullptr, nullptr)
        , translationHandle(0xFFFFu)
        , rotationHandle(0xFFFFu)
        , scaleHandle(0xFFFFu)
    {
    }

    NiQuatTransform value;             // 30
    std::uint32_t translationHandle;   // 50
    std::uint32_t rotationHandle;      // 54
    std::uint32_t scaleHandle;         // 58
};
static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "transform spline size");
