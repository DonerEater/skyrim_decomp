// Source exposure: mixed (the pinned image listing; community headers; the FNV and Fallout 3 siblings; the anonymous Fallout 4 sibling through the form of the iterator in bsshader/ShadowSceneNode_Pool.h).
// Code origin: original reconstruction written from the pinned image listing; two inline bodies in the header are adapted, see there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x310d90 TESWorldSpace::Function310d90
// CI hash: 0x310d90 ?Function310d90@TESWorldSpace@@QEAAXPEAVTESObjectREFR@@_N@Z
// 0x310ea0 TESWorldSpace::Function310ea0
// CI hash: 0x310ea0 ?Function310ea0@TESWorldSpace@@QEAAXPEAVTESObjectREFR@@_N@Z
// Adapted bodies: GetParentWorld and GetParentUseFlag, see the header.
#include "TESWorldSpace_310d90.h"

// Hands a_ref to the first callee of the persistent cell of this worldspace and of those that share it.
void TESWorldSpace::Function310d90(TESObjectREFR* a_ref, bool a_onlyThis)
{
    if (GetParentWorld(PU_MAP) && !a_onlyThis) {
        GetParentWorld(PU_MAP)->Function310d90(a_ref, false);
        return;
    }
    if (persistentCell) {
        persistentCell->Function2c1720(a_ref);
    }
    if (!a_onlyThis) {
        DataHandler310d90* const dataHandler = g_dataHandler219ded8;
        for (WorldSpaceIterator310d90 it = dataHandler->worldSpaces.begin(); it != dataHandler->worldSpaces.end(); ++it) {
            TESWorldSpace* const world = *it;
            if (world && world->GetParentWorld(PU_MAP) == this && world->persistentCell) {
                world->persistentCell->Function2c1720(a_ref);
            }
        }
    }
}

// Hands a_ref to the second callee of the persistent cell of this worldspace and of those that share it.
void TESWorldSpace::Function310ea0(TESObjectREFR* a_ref, bool a_onlyThis)
{
    if (GetParentWorld(PU_MAP) && !a_onlyThis) {
        GetParentWorld(PU_MAP)->Function310ea0(a_ref, false);
        return;
    }
    if (persistentCell) {
        persistentCell->Function2c1800(a_ref);
    }
    if (!a_onlyThis) {
        DataHandler310d90* const dataHandler = g_dataHandler219ded8;
        for (WorldSpaceIterator310d90 it = dataHandler->worldSpaces.begin(); it != dataHandler->worldSpaces.end(); ++it) {
            TESWorldSpace* const world = *it;
            if (world && world->GetParentWorld(PU_MAP) == this && world->persistentCell) {
                world->persistentCell->Function2c1800(a_ref);
            }
        }
    }
}
