// Source exposure: mixed (community headers; CrashLogger PDB names; FO4 symbol files; the image's run-time type information; the pinned image listing; gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/NiNode_ee1330.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 1841 of this repository by TaylorTurnerIT (commit 18b6a0c5b5, closed unmerged; submitted under CC0-1.0) and finished here.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfd0740 BSMultiBoundOBB::MoveToWorld
// CI hash: 0xfd0740 ?MoveToWorld@BSMultiBoundOBB@@UEAA_NAEBUNiTransform@@@Z
// Adapted bodies: the body of BSMultiBoundOBB::MoveToWorld is taken over from pull request 1841 and finished; no sibling or community source has a part in the body. Functionfd0af0 is declared by this unit and fabsf is the C library's; SetCenter is that of gamebryo/nimain/BSMultiBoundAABB_fce760.h and the other helpers it calls are those of gamebryo/nimain/NiNode_ee1330.h; both headers name their sources.
#include "BSMultiBoundOBB_fd0740.h"

// Moves, scales and turns the box into the space of a_transform; the half sizes turn with it only while the box is
// aligned with the axes before and after the move (guess: unk64 keeps whether it was before).
bool BSMultiBoundOBB::MoveToWorld(const NiTransform& a_transform)
{
    SetCenter(a_transform * center);
    size = size * a_transform.scale;
    rotation = a_transform.rotate * rotation;
    const bool isAxisAligned = Functionfd0af0();
    if (unk64 && isAxisAligned) {
        size = a_transform.rotate * size;
        size.x = fabsf(size.x);
        size.y = fabsf(size.y);
        size.z = fabsf(size.z);
    }
    unk64 = isAxisAligned;
    return true;
}
