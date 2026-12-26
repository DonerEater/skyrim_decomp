// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfe3d60 BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue
// 0xfe3e90 BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue
// CI hash: 0xfe3d60 ?RemoveFromGroupAttachQueue@BSMultiStreamInstanceTriShape@@SAXPEAV1@@Z
// CI hash: 0xfe3e90 ?RemoveFromGroupAttachQueue@BSMultiStreamInstanceTriShape@@SAXPEAUInstanceHandleArray@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_4_f4.cpp:189 BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue (CC0-1.0)
// Adapted bodies: BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "BSMultiStreamInstanceTriShape_fe3d60.h"

// Drops the waiting groups of one shape.
void BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue(BSMultiStreamInstanceTriShape* a_shape)
{
    GroupLockGuard lock(g_groupLock332e210);
    for (std::uint32_t i = 0; i < g_groupAttachQueue332e1f8._sizeInfo.count; ++i) {
        if (a_shape == g_groupAttachQueue332e1f8[i].shape) {
            g_groupAttachQueue332e1f8.Discard(i);
            --i;
        }
    }
}

// Drops the waiting groups made for one list of handles.
void BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue(InstanceHandleArray* a_handles)
{
    GroupLockGuard lock(g_groupLock332e210);
    for (std::uint32_t i = 0; i < g_groupAttachQueue332e1f8._sizeInfo.count; ++i) {
        if (a_handles == g_groupAttachQueue332e1f8[i].handles) {
            g_groupAttachQueue332e1f8.Discard(i);
            --i;
        }
    }
}
