// Source exposure: mixed (community headers; sibling symbol map; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendAccumTransformInterpolator, NiBlendAccumTransformInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// AccumItem, AccumMatrix, entries, time, lastTransform, deltaTransform, deltaRotation, accumTransform, accumItems, unk70, g_identityMatrix20ced98: GUESS(low)
// CopyMembers, a_dest, a_cloning, a_size: GUESS(low)
// NiBlendInterpolator: from gamebryo/nianimation/NiBlendInterpolator.h, labelled there
// NiQuatTransform, Invalidate, g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380: from gamebryo/nimain/NiQuatTransform.h, labelled there
#pragma once

#include <cstddef>
#include <cfloat>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../nimain/NiQuatTransform.h"
#include "NiBlendInterpolator.h"

// A 3 by 3 rotation matrix.
struct AccumMatrix
{
    float entries[3][3];  // 00
};

extern const AccumMatrix g_identityMatrix20ced98;  // guess: the engine's identity matrix

class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    // One accumulation record for each interpolator in the blend array.
    struct AccumItem
    {
        static void* operator new[](std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        // Starts with both transforms unset and an identity rotation.
        AccumItem() :
            lastTransform(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380),
            deltaTransform(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380)
        {
            time = -FLT_MAX;
            lastTransform.Invalidate();
            deltaTransform.Invalidate();
            deltaRotation = g_identityMatrix20ced98;
        }

        float           time;            // 00
        NiQuatTransform lastTransform;   // 04
        NiQuatTransform deltaTransform;  // 24
        AccumMatrix     deltaRotation;   // 44
    };
    static_assert(sizeof(AccumItem) == 0x68, "AccumItem size");

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBlendAccumTransformInterpolator();
    void CopyMembers(NiBlendAccumTransformInterpolator* a_dest, NiCloningProcess* a_cloning);
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xf6a910

    NiQuatTransform accumTransform;  // 48
    AccumItem*      accumItems;      // 68
    std::uint8_t    unk70[0x8];      // 70
};
static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "the allocation size CreateClone requests");
