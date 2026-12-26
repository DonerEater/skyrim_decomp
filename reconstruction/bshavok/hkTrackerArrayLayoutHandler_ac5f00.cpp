// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; sibling names through the included header hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: the sibling handlers of this library match only without exceptions.
// 0xac5f00 hkTrackerArrayLayoutHandler::AppendBlocks
// CI hash: 0xac5f00 ?AppendBlocks@hkTrackerArrayLayoutHandler@@UEAAXAEBVhkTrackerTypeLayout@@AEAVhkTrackerLayoutCalculator@@PEAXPEBXAEAU?$hkTrackerArray@UhkTrackerBlock@@@@@Z
// Adapted bodies: none.
#include "hkTrackerArrayLayoutHandler_ac5f00.h"
#include "../unmapped/support/FreeFunction_abce30.h"

// The storage of an array is one block of its elements. When the tracker does not know the storage, only the one array type
// with room inside itself is reported, and only while its storage begins at most one array size behind the array.
void hkTrackerArrayLayoutHandler::AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks)
{
    const hkArray<void>* const array = static_cast<const hkArray<void>*>(a_object);
    const hkTrackerTypeTreeNode* const element = a_layout.type->m_contains;
    const void* const storage = array->_data;
    if (!storage) {
        return;
    }
    if (!Functionabce30(a_tracker, storage)) {
        if (!(a_layout.type->m_name == g_name19bf378)) {
            return;
        }
        const std::ptrdiff_t distance = static_cast<const char*>(storage) - static_cast<const char*>(a_object);
        if (static_cast<std::uint64_t>(distance - sizeof(hkArray<void>)) > sizeof(hkArray<void>)) {
            return;
        }
    }
    hkTrackerBlock& block = a_blocks.ExpandOne();
    block.type = element;
    block.count = array->_size;
    block.start = storage;
    block.byteCount = 0;
    if (array->_size > 0) {
        block.byteCount = -1;
        if (const std::int64_t elementSize = a_calculator.SizeOf(element)) {
            block.byteCount = elementSize * array->_size;
        }
    }
}
