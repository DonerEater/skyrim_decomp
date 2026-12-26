// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11b9f00 Pathing_11b9f00::Function11b9f00
// Adapted bodies: none.
#include "Pathing_11b9f00.h"

#include <cmath>

// Adds up the straight stretches from the start over each navmesh, or through each door, to the end.
float Pathing_11b9f00::Function11b9f00(const NiPoint3& a_from, const NiPoint3& a_to, NavmeshInfoPath_11b9f00& a_path) const
{
    AutoMemContext context(kPathingMemContext);
    float length = 0.0f;
    NiPoint3 current = a_from;
    const std::uint32_t infoCount = a_path.infos.size();
    const std::uint32_t doorCount = a_path.doors.size();
    if (doorCount) {
        for (std::uint32_t i = a_path.doors[0] ? 0 : 1; i < infoCount; ++i) {
            if (i < doorCount && a_path.doors[i]) {
                BSPathingLocation entry;
                BSPathingLocation exit;
                if (a_path.doors[i]->GetEntryLocation(entry) && a_path.doors[i]->GetExitLocation(exit)) {
                    length += std::sqrt((current - entry.location).SqrLength());
                    current = exit.location;
                }
            } else {
                const NiPoint3 point = a_path.infos[i]->approxLocation;
                length += std::sqrt((current - point).SqrLength());
                current = point;
            }
        }
    }
    return std::sqrt((current - a_to).SqrLength()) + length;
}
