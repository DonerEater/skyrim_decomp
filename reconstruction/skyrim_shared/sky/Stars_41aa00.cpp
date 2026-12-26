// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x41aa00 Stars_41aa00::LoadModel
// Adapted bodies: none.
#include "Stars_41aa00.h"

// Request the stars model for a path, set a flag bit on the node and pass it the stars;
// without a path, only clear the flag bit.
void Stars_41aa00::LoadModel(const char* a_path)
{
    if (a_path && *a_path) {
        g_unk_31e0dc8.Clear();
        const ModelArgs_25f240 args;
        RequestModel_fc8e80(a_path, &g_unk_31e0dc8, &args, 1);
        root->flags |= StarsNode_41aa00::kFlagBit5;
        root->Slot38(stars);
    } else {
        root->flags &= ~StarsNode_41aa00::kFlagBit5;
    }
}
