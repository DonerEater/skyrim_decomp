// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: adapted from the cited CC0 Fallout 4 body, extended and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ExtraAttachedArrows3D::~ExtraAttachedArrows3D from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:295
// ExtraAttachedArrows3D::~ExtraAttachedArrows3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0x189ea0 ExtraAttachedArrows3D::~ExtraAttachedArrows3D
#include "ExtraAttachedArrows3D_189ea0.h"

// Takes every stored arrow out of the scene before the list goes.
ExtraAttachedArrows3D::~ExtraAttachedArrows3D()
{
    for (std::uint32_t i = 0; i < data.size(); ++i) {
        data[i].Reset();
    }
}
