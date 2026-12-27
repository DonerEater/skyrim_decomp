// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c6b60 NavMeshInfoMap::sub_140462A80
// CI hash: 0x4c6b60 ?sub_140462A80@NavMeshInfoMap@@QEAAPEAVBSNavmeshInfo@@PEBVTESForm@@I@Z
// NavMeshInfoMap::sub_140462A80: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "NavMeshInfoMap_4c6b60.h"

// Looks up the info that ckNavMeshInfoMap has for the id of a form and a second id, with the lock of the maps held for reading.
// Returns null without a form or an entry.
BSNavmeshInfo* NavMeshInfoMap::sub_140462A80(const TESForm* a_form, std::uint32_t a_id)
{
    BSReadLockGuard guard(mapLock);

    BSNavmeshInfo* result = nullptr;
    if (a_form != nullptr) {
        const std::uint32_t formID = a_form->formID;
        std::uint64_t key = (static_cast<std::uint64_t>(formID) << 32) | a_id;

        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, key);

        NavMeshInfoMapEntry64* entries = ckNavMeshInfoMap.entries;
        if (entries != nullptr) {
            std::uint32_t mask = ckNavMeshInfoMap.capacity - 1;
            std::uint32_t h = hash;
            NavMeshInfoMapEntry64* entry = &entries[mask & h];
            if (entry->next != nullptr) {
                do {
                    if (entry->key == key) {
                        result = entry->value;
                        break;
                    }
                    entry = entry->next;
                } while (entry != ckNavMeshInfoMap.sentinel);
            }
        }
    }

    return result;
}
