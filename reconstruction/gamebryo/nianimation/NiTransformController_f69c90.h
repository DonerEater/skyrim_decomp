// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; Fallout 4 symbol-file names through MemoryManager.h).
// Code origin: written from the pinned image listing; the class views follow the merged NiColorExtraDataController_f7c300.h (gamebryo/nianimation, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformController, NiBlendAccumTransformInterpolator, NiBlendTransformInterpolator, NiBlendInterpolator: EXE_RTTI STANDIN; partial views, the classes between them and NiRefObject are left out
// NiTransformController::CreateBlendInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpController::CreateBlendInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declaration that a_managerControlled, a_accumulateAnimations, a_weightThreshold and a_arraySize are named after
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// arraySize, unk08, unk10, unk1A: GUESS(low); arraySize as in the merged NiBlendInterpolator_f5cba0.h, which has the same constructor
// AccumItem69c90, unk00, unk04, unk24, unk44, unk48, items, unk70, unk71, a_size, g_identityMatrix20ced98: GUESS(low) STANDIN; the item size and offsets agree with BlendItemf6ae40 in NiBlendAccumTransformInterpolator_f6ae40.h
// NiRefObject, NiBlendInterpolator, NiBlendTransformInterpolator, NiBlendAccumTransformInterpolator, NiTransformController: declared again because no merged header has the three constructors with these arguments together, nor an NiRefObject that allocates with them
// from bscore/MemoryManager.h, the generated NiMatrix3.h and gamebryo/nimain/NiQuatTransform.h: MemoryManager, NiMatrix3, NiQuatTransform, Invalidate and the unset values, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../generated/crashlogger_pdb/types/NiMatrix3.h"
#include "../nimain/NiQuatTransform.h"

extern const NiMatrix3 g_identityMatrix20ced98;  // rva: 0x20ced98; ones on the diagonal, zeros elsewhere

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // Gamebryo objects come from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiBlendInterpolator : public NiRefObject
{
public:
    NiBlendInterpolator(bool a_managerControlled, float a_weightThreshold, std::uint8_t a_arraySize);  // callee at 0xf5cba0
    ~NiBlendInterpolator() override;                                                                   // callee at 0xf5c300

    std::uint8_t unk10[0x9];   // 10
    std::uint8_t arraySize;    // 19
    std::uint8_t unk1A[0x2E];  // 1A
};
static_assert(offsetof(NiBlendInterpolator, arraySize) == 0x19, "NiBlendInterpolator arraySize offset");
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");

class NiBlendTransformInterpolator : public NiBlendInterpolator
{
public:
    NiBlendTransformInterpolator(bool a_managerControlled, float a_weightThreshold, std::uint8_t a_arraySize);  // callee at 0xf67ce0, which the merged CtorLeaff67ce0.h has on a placeholder class
};
static_assert(sizeof(NiBlendTransformInterpolator) == 0x48, "the allocation size the controller requests");

// What an accumulating blend keeps for one of its interpolators: two transforms and a rotation.
struct AccumItem69c90
{
    // Nothing is known yet: the transforms are unset and the rotation is the identity.
    AccumItem69c90() :
        unk04(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380),
        unk24(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380)
    {
        unk00 = -FLT_MAX;
        unk04.Invalidate();
        unk24.Invalidate();
        unk44 = g_identityMatrix20ced98;
    }

    // Item arrays come from the engine heap.
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    float           unk00;  // 00
    NiQuatTransform unk04;  // 04
    NiQuatTransform unk24;  // 24
    NiMatrix3       unk44;  // 44
};
static_assert(offsetof(AccumItem69c90, unk44) == 0x44, "AccumItem69c90 unk44 offset");
static_assert(sizeof(AccumItem69c90) == 0x68, "AccumItem69c90 size");

class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    // Starts with an unset transform and allocates one item for each interpolator the base has room for.
    NiBlendAccumTransformInterpolator(bool a_managerControlled, float a_weightThreshold, std::uint8_t a_arraySize) :
        NiBlendInterpolator(a_managerControlled, a_weightThreshold, a_arraySize),
        unk48(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380),
        items(nullptr),
        unk70(false)
    {
        if (arraySize != 0) {
            items = new AccumItem69c90[arraySize];
        }
    }

    NiQuatTransform unk48;       // 48
    AccumItem69c90* items;       // 68
    bool            unk70;       // 70
    std::uint8_t    unk71[0x7];  // 71
};
static_assert(offsetof(NiBlendAccumTransformInterpolator, unk70) == 0x70, "NiBlendAccumTransformInterpolator unk70 offset");
static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "the allocation size the controller requests");

class NiTransformController : public NiRefObject
{
public:
    // In the image this is the virtual function in slot 0x39.
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t, bool a_managerControlled, bool a_accumulateAnimations, float a_weightThreshold, std::uint8_t a_arraySize) const;  // compared: 0xf69c90
};
