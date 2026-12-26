// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5542a0 IAnimationGraphManagerHolder::Function5542a0
// Adapted bodies: none
#include "IAnimationGraphManagerHolder_5542a0.h"

// Constructs the animation graph and calls Functionbcd240 with the string at 0x108 (defaulting to empty), or invokes Unk_09 on failure.
bool IAnimationGraphManagerHolder::Function5542a0(const UnkArg5542a0* a_arg1, UnkGraph5542a0** a_arg2)
{
    bool result = false;
    if (ConstructAnimationGraph(a_arg2)) {
        const char* name = a_arg1->unk108;
        if (!name) {
            name = "";
        }
        UnkGraph5542a0* graph = *a_arg2;
        if (graph->Functionbcd240(name, Unk_06())) {
            result = true;
        }
    }
    if (!result) {
        Unk_09();
    }
    return result;
}
