// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the included hkVtableClassRegistry_b2ebd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkVersionPatchManager::findLastPatchIndexForUid.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc73730 hkVersionPatchManager::findLastPatchIndexForUid
// CI hash: 0xc73730 ?findLastPatchIndexForUid@hkVersionPatchManager@@QEBAH_KI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417f5fc0.cpp:1
// Adapted bodies: hkVersionPatchManager::findLastPatchIndexForUid, from src/f4global/f4g_1417f5fc0.cpp (0x1417f5fc0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkVersionPatchManager_c73730.h"

// Follows the patch chain from the given class version uid and returns the index of the last patch, or -1.
int hkVersionPatchManager::findLastPatchIndexForUid(std::uint64_t uid, std::uint32_t allowRenames) const
{
    void* const notFound = reinterpret_cast<void*>(~std::uintptr_t{0});
    const std::uintptr_t first = reinterpret_cast<std::uintptr_t>(
        m_patchIndexFromUid.Functionaa6960(reinterpret_cast<const void*>(uid), notFound));
    int index = static_cast<int>(first);
    while (index != -1) {
        const Patch_c73730* patch = m_patches[index];
        if (patch->newVersion == -1) {
            return index;
        }
        if (allowRenames == 0 && patch->newName != nullptr && strCmp_aa58f0(patch->oldName, patch->newName) != 0) {
            return index;
        }
        const std::uint64_t newUid = m_uidFromClassVersion->get(patch->newName, patch->newVersion);
        const std::uintptr_t found = reinterpret_cast<std::uintptr_t>(
            m_patchIndexFromUid.Functionaa6960(reinterpret_cast<const void*>(newUid), notFound));
        index = static_cast<int>(found);
    }
    return -1;
}
