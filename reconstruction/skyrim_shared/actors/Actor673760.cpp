// Source exposure: mixed (the pinned image listing; community headers; sibling names through the included header; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x673760 Actor673760::CanPlayIdle673760
// CI hash: 0x673760 ?CanPlayIdle673760@Actor673760@@QEAA_NPEAVTESIdleForm@@@Z
// Adapted bodies: none.
#include "Actor673760.h"

// Tells whether the top parent of the idle is in one of the two idle lists of the actor's base object.
bool Actor673760::CanPlayIdle673760(TESIdleForm* a_idle)
{
    if (a_idle) {
        while (a_idle->parentIdle) {
            a_idle = a_idle->parentIdle;
        }
        IdleRoots673760* roots = g_registry66f700->Function3b8da0(baseObject);
        if (roots) {
            for (std::uint32_t i = 0; i < roots->idles00.sparseCount; ++i) {
                if (roots->idles00.GetAt(i) == a_idle) {
                    return true;
                }
            }
            for (std::uint32_t i = 0; i < roots->idles20.sparseCount; ++i) {
                if (roots->idles20.GetAt(i) == a_idle) {
                    return true;
                }
            }
        }
    }
    return false;
}
