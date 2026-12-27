// Source exposure: mixed (community headers; the names of the CrashLogger PDB; the pinned image listing; through NiNode_ee1330.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeedb90 NiSwitchNode::UpdateControllers
// CI hash: 0xeedb90 ?UpdateControllers@NiSwitchNode@@UEAAXAEAVNiUpdateData@@@Z
// Adapted bodies: none
#include "NiSwitchNode_eedb90.h"

// Updates the node and the child that is shown, or the node as any other.
void NiSwitchNode::UpdateControllers(NiUpdateData& a_data)
{
    if (flags & kUpdateOnlyActiveChild) {
        if (index >= 0) {
            if (a_data.GetFlag(kUpdateControllers)) {
                for (NiTimeController* controller = controllers; controller; controller = controller->next) {
                    controller->Update(a_data);
                }
            }
            if (NiAVObject* const child = children._data[static_cast<std::uint32_t>(index)]) {
                child->UpdateControllers(a_data);
            }
        }
    } else {
        NiNode::UpdateControllers(a_data);
    }
}
