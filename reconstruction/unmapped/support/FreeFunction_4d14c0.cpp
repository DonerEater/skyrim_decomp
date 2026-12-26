// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/pathfinding/PathingDoor_4e0f60.h labelled there; skyrim_shared/pathfinding/NavMeshObstacleManager_4c96a0.h labelled there; skyrim_shared/actors/Actor_6a6330.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function4d14c0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d14c0 Function4d14c0
// CI hash: 0x4d14c0 ?Function4d14c0@@YA_JIPEBX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_e_o2.cpp:9
// Adapted bodies: Function4d14c0, from src/f4staging/f4blk_140750000_e_o2.cpp (0x14075e030) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_4d14c0.h"

// Looks the form ID up and, when a form is found whose slot 70 returns null, passes it to Function4c9730 and then queues an obstacle update for it; always returns 1.
std::int64_t Function4d14c0(std::uint32_t auiFormID, const void* formal)
{
    // guess: the object at this global is the pathing singleton of the lookup
    TESForm* pForm = reinterpret_cast<Pathing*>(g_manager31df208)->Function4db7d0(auiFormID);
    if (pForm != nullptr && static_cast<Reference_4d14c0*>(pForm)->Unk_70() == nullptr) {
        Function4c9730(g_obstacleManager21a05a8, pForm);
        g_obstacleManager21a05a8->QueueObstacleUpdate(pForm);
    }
    return 1;
}
