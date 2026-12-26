// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, through GASRefCountCollector.h; CommonLibSSE-NG declarations, through the adapted unit).
// Code origin: written from the pinned image listing; the steps for one child follow the merged ASGCReleaseda9ce0::ReleaseChildren (thirdparty/scaleform/ASGCReleaseda9ce0.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FunctionReferenced159d0, FunctionReferenced159d0::ReleaseChildren, function, localFrame, flags, a_collector, child, bits: GUESS(low) STANDIN; probably a script function with the frame it was made in
// GCNode, GASRefCountCollector: from thirdparty/scaleform/GASRefCountCollector.h, labelled there
// The merged GCMemberTable.h declares this function as GCMemberTable::Released159d0 on a view whose members have no types; the function needs the two pointers.
// Adapted bodies: the steps for one child in FunctionReferenced159d0::ReleaseChildren, from the loop body of ASGCReleaseda9ce0::ReleaseChildren (thirdparty/scaleform/ASGCReleaseda9ce0.cpp, MIT).
#pragma once

#include "GASRefCountCollector.h"

#include <cstddef>
#include <cstdint>

// Probably a script function with its frame of locals.
struct FunctionReferenced159d0
{
    // Gives up the references to the function and its frame during a walk of the collector.
    void ReleaseChildren(GASRefCountCollector* a_collector);  // compared: 0xd159d0

    GCNode*      function;    // 00
    GCNode*      localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(offsetof(FunctionReferenced159d0, localFrame) == 0x08, "localFrame offset");
static_assert(offsetof(FunctionReferenced159d0, flags) == 0x10, "flags offset");
