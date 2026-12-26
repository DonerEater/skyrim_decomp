// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd7f1a0 Action_d7f1a0::Execute
// CI hash: 0xd7f1a0 ?Execute@Action_d7f1a0@@QEAAXPEAVMovie_d7f1a0@@PEAURoot_d7f1a0@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_8_o2.cpp:602
// Adapted bodies: Action_d7f1a0::Execute, from src/f4staging/f4blk_1421f0000_8_o2.cpp (0x1421f8b30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Action_d7f1a0.h"

// Looks the target up; when it exists and its count is above zero, passes it to the movie, except when skipRoot is set and it is the movie's root.
void Action_d7f1a0::Execute(Movie_d7f1a0* movie, Root_d7f1a0* root, bool skipRoot)
{
    Target_d7f1a0* t = root->pMgr->GetAt(Idx);
    if (t && t->pMid1->pMid2->pLeaf->Count1D0 > 0) {
        if (!skipRoot || t != movie->GetRoot()) {
            movie->OnTarget(t);
        }
    }
}
