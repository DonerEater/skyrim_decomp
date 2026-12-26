// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim/ai/AIProcess_6e9b70.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6e9220 AIProcess_6e9220::Function6e9220
// CI hash: 0x6e9220 ?Function6e9220@AIProcess_6e9220@@QEAAMPEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:550
// Adapted bodies: AIProcess_6e9220::Function6e9220, from src/f4staging/f4blk_140e20000_9_o2.cpp (0x140e29e60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "AIProcess_6e9220.h"

// guess: returns a radius of the current package: for some procedures the one of its location, for others the one of its target, and otherwise a default.
float AIProcess_6e9220::Function6e9220(Actor* apActor)
{
    float fRadius = kDefaultRadius1820e34;
    if (currentPackage.package) {
        const std::int32_t iType = currentPackage.package->procedureType;
        switch (g_packageProcedures20b7dc0[iType][GetProcedureIndexRunning()]) {
        case 0:
        case 49: {
            TESPackage_6e9220* pPackage = reinterpret_cast<TESPackage_6e9220*>(currentPackage.package);
            if (pPackage->pLocation) {
                fRadius = pPackage->Function49e290(apActor, false);
            }
            break;
        }
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 8:
        case 12:
        case 13:
        case 14:
        case 29: {
            TESPackage_6e9220* pPackage = reinterpret_cast<TESPackage_6e9220*>(currentPackage.package);
            if (pPackage->pTarget) {
                fRadius = pPackage->Function49e410(apActor, false);
            }
            break;
        }
        default:
            break;
        }
    }
    return fRadius;
}
