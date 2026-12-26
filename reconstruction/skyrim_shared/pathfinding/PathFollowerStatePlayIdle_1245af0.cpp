// Source exposure: mixed (the pinned image listing; the image's run-time type information; through PathFollowerStatePlayIdle_1245730.h: CrashLogger PDB names, sibling symbol-file names, CommonLibSSE-NG declarations, sibling decompilation code; community headers, Fallout 4 PDB names through the included header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1245af0 PathFollowerStatePlayIdle_1245af0::GetResult1245af0
// CI hash: 0x1245af0 ?GetResult1245af0@PathFollowerStatePlayIdle_1245af0@@UEAAIXZ
// Adapted bodies: none
#include "PathFollowerStatePlayIdle_1245af0.h"

// 1 in state 2, else 0. Every known state is listed.
std::uint32_t PathFollowerStatePlayIdle_1245af0::GetResult1245af0()
{
    switch (eState) {
    case kState0:
        return 0;
    case kState1:
        return 0;
    case kState2:
        return 1;
    }
    return 0;
}
