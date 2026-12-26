// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x14e6850 BSFadeNode::UpdateSelectedDownwardPass
// CI hash: 0x14e6850 ?UpdateSelectedDownwardPass@BSFadeNode@@UEAAXAEAVNiUpdateData@@I@Z
// update, child: GUESS(low)
// Adapted bodies: none
#include "BSFadeNode_14e6850.h"

// Keeps the time of the update and goes on with the pass of the node.
void BSFadeNode::UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    if (!g_flag20d663c) {
        unk138 = a_data.time;
        bool update = 0.0f < a_data.time;
        if (update && g_callback33d3c20) {
            update = g_callback33d3c20(this) == 0;
        }
        if (update && children.GetSize() > 0) {
            NiAVObject* child = children.GetAt(0);
            if (child && child->controllers) {
                // The result is not used.
                DynamicCast2163f0(&g_rtti331dd58, child->controllers.get());
            }
        }
    }
    NiNode::UpdateSelectedDownwardPass(a_data, a_arg2);
}
