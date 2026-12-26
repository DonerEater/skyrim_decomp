// Source exposure: mixed (sibling decompilation code; community headers through BSAnimationGraphManager_bc2bb0.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc2bb0 BSAnimationGraphManager::RemoveDependentManagerHelper
// CI hash: 0xbc2bb0 ??$RemoveDependentManagerHelper@VBSScrapArrayAllocator@@@BSAnimationGraphManager@@QEAA_NAEBV?$BSTSmartPointer@VBSAnimationGraphManager@@@@AEBV?$BSTArray@V?$BSTSmartPointer@VBSAnimationGraphChannel@@@@VBSScrapArrayAllocator@@@@@Z
// 0xbc2df0 BSAnimationGraphManager::RemoveDependentManagerHelper
// CI hash: 0xbc2df0 ??$RemoveDependentManagerHelper@VBSTArrayHeapAllocator@@@BSAnimationGraphManager@@QEAA_NAEBV?$BSTSmartPointer@VBSAnimationGraphManager@@@@AEBV?$BSTArray@V?$BSTSmartPointer@VBSAnimationGraphChannel@@@@VBSTArrayHeapAllocator@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_f4.cpp:172 BSAnimationGraphManager::RemoveDependentManagerHelper (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_f4.cpp:355 (the second instance of the same template) (CC0-1.0)
// Adapted bodies: BSAnimationGraphManager::RemoveDependentManagerHelper
// guard, removed, sharesChannels, channelGuard, removedChannels, channel: GUESS(low)
#include "BSAnimationGraphManager_bc2bb0.h"

// The index of the entry for a manager, or BSTArrayBase::kNoIndex.
inline std::uint32_t BSAnimationGraphManager::FindDependentManager(BSTArray<DependentManager, BSTArrayHeapAllocator>& a_managers, const ManagerPtr& a_manager)
{
    std::uint32_t       index = BSTArrayBase::kNoIndex;
    const std::uint32_t count = a_managers.QSize();
    for (std::uint32_t i = 0; i < count && index == BSTArrayBase::kNoIndex; ++i) {
        if (a_manager.Get() == a_managers[i].GetManager()) {
            index = i;
        }
    }
    return index;
}

template <class Allocator>
bool BSAnimationGraphManager::RemoveDependentManagerHelper(const ManagerPtr& a_manager, const BSTArray<ChannelPtr, Allocator>& a_channels)
{
    BSSpinLockGuard guard(dependentManagerLock);

    const std::uint32_t index = FindDependentManager(dependentManagers, a_manager);
    bool                removed = false;
    if (index != BSTArrayBase::kNoIndex) {
        const bool sharesChannels = dependentManagers[index].SharesChannels();
        RemoveItems_bc40b0(dependentManagers, index, 1);
        if (sharesChannels) {
            BSSpinLockGuard channelGuard(a_manager->updateLock);

            OwningArray5b6ed0<ChannelPtr, BSScrapArrayAllocator> removedChannels(a_channels.QSize());
            a_manager->UnregisterChannels(a_channels, removedChannels);
            for (auto channel = removedChannels.Begin(), last = removedChannels.End(); channel != last; ++channel) {
                (*channel)->ResetImpl();
            }
        }
        removed = true;
    }
    return removed;
}

template bool BSAnimationGraphManager::RemoveDependentManagerHelper(const ManagerPtr& a_manager, const BSTArray<ChannelPtr, BSScrapArrayAllocator>& a_channels);
template bool BSAnimationGraphManager::RemoveDependentManagerHelper(const ManagerPtr& a_manager, const BSTArray<ChannelPtr, BSTArrayHeapAllocator>& a_channels);
