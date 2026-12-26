// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; sibling names through the included header hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built without exceptions; with them the compiler adds an unwind entry for the new object, which the image does not have.
// 0xac6180 hkTrackerStringPtrLayoutHandler::CreateLayout
// CI hash: 0xac6180 ?CreateLayout@hkTrackerStringPtrLayoutHandler@@UEAAPEAVhkTrackerTypeLayout@@PEBVhkTrackerTypeTreeNode@@AEAVhkTrackerLayoutCalculator@@@Z
// Adapted bodies: none.
#include "hkTrackerStringPtrLayoutHandler_ac6180.h"

// A string pointer is one plain pointer to its text.
hkTrackerTypeLayout* hkTrackerStringPtrLayoutHandler::CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator)
{
    hkTrackerTypeLayout* const layout = new hkTrackerTypeLayout(a_type, sizeof(char*), true);
    const hkTrackerTypeTreeNode* const text = ParseTypeab9aa0(g_name19bf3d4, *a_calculator.nodeCache);
    layout->AddMember(g_name19c0718, 0, sizeof(char*), text);
    return layout;
}
