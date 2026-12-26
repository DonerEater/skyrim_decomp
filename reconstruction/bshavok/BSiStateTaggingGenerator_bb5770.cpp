// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSiStateTaggingGenerator_bb5770::SetSlot.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbb5770 BSiStateTaggingGenerator_bb5770::SetSlot
// CI hash: 0xbb5770 ?SetSlot@BSiStateTaggingGenerator_bb5770@@QEAAXPEAXPEAPEAX0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_c_o2.cpp:647
// Adapted bodies: BSiStateTaggingGenerator_bb5770::SetSlot.
// CrashLogger lists 0xbb5770 under another name; nothing in this body confirms that one, so the name here is a guess.
#include "BSiStateTaggingGenerator_bb5770.h"

// Tells the old value about the new one when they differ; the slot itself is not written here.
void BSiStateTaggingGenerator_bb5770::SetSlot(void* a_context, void** a_slot, void* a_value)
{
    hkMonitorStream_bb5770::AddTimerEvent(g_timerBeginName_bb5770);
    void* oldValue = *a_slot;
    if (a_value != oldValue && oldValue != nullptr) {
        ReplaceValue_bb5770(oldValue, a_value);
    }
    hkMonitorStream_bb5770::AddTimerEvent(g_timerEndName_bb5770);
}
