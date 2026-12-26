// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling parts of the included NiPointer.h are not used).
// Code origin: original reconstruction from the pinned image listing; the walk follows Member110::ForEach5061d0 of reconstruction/unmapped/support/Member110_5061d0.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x506700 Member110Visibility::ForEach506700
// CI hash: 0x506700 ?ForEach506700@Member110Visibility@@QEAAXAEAPEAUTestVisitor506700@@@Z
// Adapted bodies: ForEach506700, from Member110::ForEach5061d0 (unmapped/support/Member110_5061d0.cpp).
// current, expected, index, entry, handle, visitor, block, node, child, boundNode: GUESS(low)
#include "Member110Visibility_506700.h"

// Holds the table as a reader, skips empty and removed slots and entries that are neither loaded nor failed, and
// holds each remaining entry while it tests the visibility of every multi-bound node of its block, if the block's terrain node
// is inside the view.
void Member110Visibility::ForEach506700(TestVisitor506700*& a_visitor)
{
    long current = ctrl;
    long expected;
    do {
        expected = current & kReaderMask;
        // the reader count is shared between threads
        current = _InterlockedCompareExchange(&ctrl, expected + 1, expected);
    } while (current != expected);

    for (std::uint32_t index = 0; index < tableSize; ++index) {
        if (!HasFinishedEntry(this, index)) {
            continue;
        }
        BlockEntry506030* entry = table[index];
        // the holder count is shared between threads
        _InterlockedIncrement(&entry->state);
        QueuedTaskHandle51b280 handle;
        handle.entry = entry;
        TestVisitor506700* visitor = a_visitor;
        BGSDistantObjectBlock* block = entry->block;
        if (block) {
            DistantObjectNode* node = block->rootNode;
            if (reinterpret_cast<BGSTerrainNode_519970*>(block->unk00)->CheckNodeIntersectsViewFrustum2D() && node) {
                for (std::uint32_t child = 0; child < node->childCount; ++child) {
                    BSMultiBoundNode* boundNode = reinterpret_cast<SceneObject506700*>(node->children[child])->AsMultiBoundNode();
                    if (boundNode) {
                        boundNode->multiBound->data->unk10 = 0;
                        g_shadowSceneNode->TestGeometryVisibility(boundNode, visitor->box, visitor->context);
                    }
                }
            }
        }
    }

    // the reader count is shared between threads
    _InterlockedDecrement(&ctrl);
    _mm_mfence();  // full fence after leaving
}
