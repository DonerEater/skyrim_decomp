// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x720580 ActorProcess::Function720580
// Adapted bodies: none
#include "ActorProcess_720580.h"

// Clears the target. While the old target still resolves, Function71a600 runs first; the running
// package (the run-once package when one is set, the current package otherwise) loses its target too.
void ActorProcess::Function720580()
{
    const RefPtr17ebe0 targetRef(target);
    if (targetRef) {
        Function71a600(middleHigh);
    }
    TESPackage* const runOnce = middleHigh ? middleHigh->runOncePackage.package : nullptr;
    ActorPackage& package = runOnce ? middleHigh->runOncePackage : currentPackage;
    package.target = g_invalidHandle219e55c;
    target = g_invalidHandle219e55c;
}
