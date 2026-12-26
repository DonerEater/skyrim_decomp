// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; sibling names through the included header hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built without exceptions; with them the compiler adds an unwind entry for the new object, which the image does not have.
// 0xac6040 hkTrackerRefPtrLayoutHandler::CreateLayout
// CI hash: 0xac6040 ?CreateLayout@hkTrackerRefPtrLayoutHandler@@UEAAPEAVhkTrackerTypeLayout@@PEBVhkTrackerTypeTreeNode@@AEAVhkTrackerLayoutCalculator@@@Z
// Adapted bodies: none.
#include "hkTrackerRefPtrLayoutHandler_ac6040.h"

// A reference pointer is one plain pointer to the type it was made for.
hkTrackerTypeLayout* hkTrackerRefPtrLayoutHandler::CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator)
{
    constexpr std::int32_t kPointerType = 1;

    hkTrackerTypeLayout* const layout = new hkTrackerTypeLayout(a_type, sizeof(void*), false);
    hkTrackerTypeTreeNode* const pointer = a_calculator.nodeCache->NewNode(kPointerType);
    pointer->m_contains = a_type->m_contains;
    layout->AddMember(g_name19c070c, 0, sizeof(void*), pointer);
    return layout;
}
