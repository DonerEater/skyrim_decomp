// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be3c0 Pathing::Function11be3c0
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11be3c0.h"

namespace
{
    // guess: marks a request made from a solution
    constexpr std::uint32_t kRequestFlag100 = 1 << 8;
}

// Makes a request that runs from the first to the last virtual node of a solution; false when there are fewer than two.
bool Pathing::Function11be3c0(const BSTSmartPointer<BSPathingSolution>& a_solution,
    BSTSmartPointer<BSPathingRequest>& a_requestOut)
{
    AutoMemContext context(kMemContext4E);
    bool made = false;
    if (a_solution && a_solution->virtualPathingNodes.size() > 1) {
        a_requestOut = new BSPathingRequest();
        a_requestOut->start.location = a_solution->virtualPathingNodes.front().location;
        a_requestOut->goal.SetLocation(a_solution->virtualPathingNodes.back().location);
        a_requestOut->actorAttributes.data |= kRequestFlag100;
        made = true;
    }
    return made;
}
