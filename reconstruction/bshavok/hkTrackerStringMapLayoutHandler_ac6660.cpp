// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; sibling names through the included header hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built without exceptions; with them the compiler adds an unwind entry for the new object, which the image does not have.
// 0xac6660 hkTrackerStringMapLayoutHandler::CreateLayout
// CI hash: 0xac6660 ?CreateLayout@hkTrackerStringMapLayoutHandler@@UEAAPEAVhkTrackerTypeLayout@@PEBVhkTrackerTypeTreeNode@@AEAVhkTrackerLayoutCalculator@@@Z
// Adapted bodies: none.
#include "hkTrackerStringMapLayoutHandler_ac6660.h"

// A string map is one hash map.
hkTrackerTypeLayout* hkTrackerStringMapLayoutHandler::CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator)
{
    constexpr std::uint16_t kMapSize = 0x18;  // the size of the hash map that is the only member

    hkTrackerTypeLayout* const layout = new hkTrackerTypeLayout(a_type, kMapSize, false);
    const hkTrackerTypeTreeNode* const map = ParseTypeab9aa0(g_name19c0760, *a_calculator.nodeCache);
    layout->AddMember(g_name19c07a0, 0, kMapSize, map);
    return layout;
}
