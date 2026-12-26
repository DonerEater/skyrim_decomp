// Source exposure: mixed (CrashLogger PDB names; community declarations, sibling sources and Fallout 4 symbol file names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe2ff0 BSMultiStreamInstanceTriShape_fe2ff0::AddGroup
// Adapted bodies: none.
#include "BSMultiStreamInstanceTriShape_fe2ff0.h"

// Reads one group into the first free slot, or a new one, and returns the slot.
std::uint32_t BSMultiStreamInstanceTriShape_fe2ff0::AddGroup(InstanceStream_fe2ff0* a_stream)
{
    GroupData_fe2ff0 data;
    a_stream->traits.Read(&data, sizeof(data));
    InstanceGroup_fe2ff0* group = new InstanceGroup_fe2ff0(data.center, data.extent, true, data.unk18, data.unk1C, a_stream, data.unk20);

    std::uint32_t index;
    {
        GroupLockGuard guard(g_groupLock332e210);
        index = BSTArrayFindAppend_645480::Find<InstanceGroup_fe2ff0>(instanceGroups, nullptr);
        if (index == BSTArrayFindAppend_645480::kNotFound) {
            index = BSTArrayFindAppend_645480::Append(instanceGroups, group);
        } else {
            static_cast<InstanceGroup_fe2ff0**>(instanceGroups.QBuffer())[index] = group;
        }
        // The flag is the one CommonLibSSE-NG names kAlwaysDraw; guess: the unit radius marks the bound for a recompute.
        flags |= 0x800;
        worldBound.radius = 1.0f;
    }
    ++activeGroupCount;
    return index;
}
