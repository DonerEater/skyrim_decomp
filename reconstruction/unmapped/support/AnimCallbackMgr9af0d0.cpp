// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, Fallout 4 symbol names and sibling names, one of them of the anonymous Fallout 4 sibling, through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_a_f4.cpp:893
// 0x9af0d0 AnimCallbackMgr9af0d0::AddLatent
// CI hash: 0x9af0d0 ?AddLatent@AnimCallbackMgr9af0d0@@QEAA_NAEBUAnimEvent9af0d0@@PEAVVirtualMachine9af0d0@@I@Z
// Adapted bodies: the function and the list members follow the cited sibling file (CC0-1.0).
#include "AnimCallbackMgr9af0d0.h"

// Makes a script wait for one event: a list of one is handed to the general form.
bool AnimCallbackMgr9af0d0::AddLatent(const AnimEvent9af0d0& a_event, VirtualMachine9af0d0* a_vm, std::uint32_t a_stackID)
{
    const AutoMemContext context(kAnimationEvents);
    EventArray9af0d0     events;
    events.Add(a_event);
    return AddLatent(events, a_vm, a_stackID);
}
