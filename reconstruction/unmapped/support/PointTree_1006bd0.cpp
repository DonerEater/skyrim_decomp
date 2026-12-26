// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x1006bd0 PointTree::GetRandomTip
// CI hash: 0x1006bd0 ?GetRandomTip@PointTree@@QEBAXPEBUNiPoint3@@PEAU2@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "PointTree_1006bd0.h"

// Picks one branch of the last level and returns the middle between its first two points.
void PointTree::GetRandomTip(const NiPoint3* a_points, NiPoint3* a_result) const
{
    const std::uint32_t branchCount = 1u << (levelCount - 1);
    RandomGenerator* const generator = RandomGenerator::GetSingleton();
    const std::uint32_t first = generator->GetRandomNumber(branchCount) * 4;
    *a_result = (a_points[first] + a_points[first + 1]) * 0.5f;
}
