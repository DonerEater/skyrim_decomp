// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1298320 NumberSet1298320::AddIfMissing
// CI hash: 0x1298320 ?AddIfMissing@NumberSet1298320@@QEAAXAEBI@Z
// Adapted bodies: none.
#include "NumberSet1298320.h"

// Adds a number that the list does not hold yet.
void NumberSet1298320::AddIfMissing(const std::uint32_t& a_number)
{
    for (auto item = numbers.Begin(); item != numbers.End(); ++item) {
        if (a_number == *item) {
            return;
        }
    }
    numbers.Add(a_number);
}
