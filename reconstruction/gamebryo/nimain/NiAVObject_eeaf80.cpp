// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: the search body is adapted from the matched 0xeeae90, which adapts CommonLibSSE-NG@b93280e src/RE/N/NiObjectNET.cpp (MIT); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeeaf80 NiAVObject_eeaf80::RemoveExtraData
// CI hash: 0xeeaf80 ?RemoveExtraData@NiAVObject_eeaf80@@QEAA_NAEBVBSFixedString@@@Z
// Adapted bodies: the compared body, from its twin 0xeeae90 (reconstruction/gamebryo/nimain/NiAVObject_eeae90.cpp), itself adapted from CommonLibSSE-NG@b93280e src/RE/N/NiObjectNET.cpp (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiAVObject_eeaf80.h"

// Removes the extra data with this name, found by binary search over the sorted array; false when there is none.
bool NiAVObject_eeaf80::RemoveExtraData(const BSFixedString& a_key)
{
    if (extraDataSize != 0) {
        BSWriteLockGuard lock(g_extraDataLock);

        if (a_key.empty()) {
            return false;
        }

        std::int16_t bottom = 0;
        std::int16_t top = static_cast<std::int16_t>(extraDataSize - 1);

        while (bottom <= top) {
            const std::int16_t middle = static_cast<std::int16_t>((top + bottom) >> 1);

            const std::ptrdiff_t compare = a_key.c_str() - extra[middle]->GetName().c_str();

            if (compare == 0) {
                DeleteExtraData(static_cast<std::uint16_t>(middle));
                return true;
            } else if (compare > 0) {
                bottom = static_cast<std::int16_t>(middle + 1);
            } else {
                top = static_cast<std::int16_t>(middle - 1);
            }
        }
    }

    return false;
}
