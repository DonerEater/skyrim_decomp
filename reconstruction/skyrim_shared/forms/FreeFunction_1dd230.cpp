// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dd230 FreeFunction_1dd230
// Adapted bodies: none
#include "FreeFunction_1dd230.h"

// Follows the template chain of a_npc and returns true when it reaches a_template; the chain ends at
// the first form that is not an NPC. The NPC itself is not tested.
bool FreeFunction_1dd230(const TESForm* a_template, const TESNPC* a_npc)
{
    // NOTE: original reads a_npc without a null check
    const TESForm* current = a_npc->baseTemplateForm;
    bool           result = false;
    while (current) {
        if (current == a_template) {
            result = true;
            break;
        }
        if (current->formType != FormType::NPC) {
            break;
        }
        current = static_cast<const TESNPC*>(current)->baseTemplateForm;
    }
    return result;
}
