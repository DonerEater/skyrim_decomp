// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the camera path header skyrim/camera/BGSCameraPath_316990.h with the public Fallout 4 sibling names; the shared array header gamebryo/nimain/NiTPrimitiveArray_eee3f0.h, whose sibling-adapted SetAt and Compact bodies (momusdigital/f4_decomp@ac7151ed, CC0-1.0) this function instantiates and the compiler expands in it; community names through skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x318050 BGSCameraPathManager::InitPendingPaths
// Adapted bodies: none.
#include "BGSCameraPathManager_318050.h"

// Initialises the pending camera paths and drops those whose parents resolve; empty places and paths that are
// already initialised are dropped too. The array is packed afterwards.
void BGSCameraPathManager::InitPendingPaths()
{
    const std::uint32_t count = pendingPaths.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        BGSCameraPath* const path = pendingPaths.data[i];
        if (path && !path->IsInitialized()) {
            path->InitItemImpl();
            if (path->InitParents()) {
                pendingPaths.SetAt(i, nullptr);
            }
        } else {
            pendingPaths.SetAt(i, nullptr);
        }
    }
    pendingPaths.Compact();
}
