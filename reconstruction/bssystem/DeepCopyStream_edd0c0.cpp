// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xedd0c0 DeepCopyStream::LoadHeader
// CI hash: 0xedd0c0 ?LoadHeader@DeepCopyStream@@UEAA_NXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "DeepCopyStream_edd0c0.h"

// The header of a copy in memory is only the object count.
bool DeepCopyStream::LoadHeader()
{
    std::uint32_t count;
    iStr->ReadValue(count);
    objects.SetSize(count);
    return true;
}
