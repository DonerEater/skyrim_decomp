// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; the detach without the task queue, the constants and the offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:592
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18a750 ExtraAttachedArrows3D::DataItem::ReplaceWith
// Adapted bodies: ExtraAttachedArrows3D::DataItem::ReplaceWith (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:592, CC0-1.0)
#include "ExtraAttachedArrows3D_18a750.h"

// Takes the old arrow out of the scene and keeps the new one with its projectile and the time, or empties the item when
// either is missing. Returns whether the item held an arrow before.
bool ExtraAttachedArrows3D::DataItem::ReplaceWith(NiAVObject* apNew3D, BGSProjectile* apSource)
{
    constexpr std::uint32_t kExtraDataContext = 0x61;
    AutoMemContext scope(kExtraDataContext);
    bool bReplaced = false;
    if (arrow3D) {
        bReplaced = true;
        if (arrow3D->parent) {
            if (IsTaskPoolRequired()) {
                g_taskQueue3242650->QueueNodeDetach(arrow3D);
            } else {
                arrow3D->parent->DetachChild2(arrow3D);
            }
        }
    }

    if (apNew3D && apSource) {
        arrow3D = apNew3D;
        timeStamp = GetTickCount();
        source = apSource;
    } else {
        arrow3D = nullptr;
        timeStamp = 0;
        source = nullptr;
    }
    return bReplaced;
}
