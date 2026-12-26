// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd74900 RefCountImplBase0::RefCountImplBase0
// Adapted bodies: none
#include "GRefCountImplCore_d74900.h"

// Makes a counted object. With a_flag it also gets a shared block of its own; otherwise it has none.
RefCountImplBase0::RefCountImplBase0(bool a_flag)
{
    shared = a_flag ? new SharedBlockd74900() : nullptr;
}
