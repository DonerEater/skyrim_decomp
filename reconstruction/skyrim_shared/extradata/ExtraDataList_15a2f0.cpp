// Source exposure: mixed (community declarations; CrashLogger PDB names; image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// memoryContext, sourceGuard, targetGuard, removeGuard, extra, keepWalking: GUESS(low)
// 0x15a2f0 ExtraDataList::Function15a2f0
// CI hash: 0x15a2f0 ?Function15a2f0@ExtraDataList@@QEAAXPEAV1@_N@Z
// Adapted bodies: none
#include "ExtraDataList_15a2f0.h"

// Walks the source list with both lists locked for writing and hands the extra data of seventeen listed types to
// Function157900 of this list. With a_removeFromSource each of them is then removed from the source list, and the walk
// starts again at its head.
void ExtraDataList::Function15a2f0(ExtraDataList* a_source, bool a_removeFromSource)
{
    AutoMemContext   memoryContext(kExtraDataContext);
    BSWriteLockGuard sourceGuard(a_source->_lock);
    BSWriteLockGuard targetGuard(_lock);

    BSExtraData* extra = a_source->GetFirst();
    while (extra) {
        bool keepWalking = true;
        switch (extra->GetType()) {
        case ExtraDataType::kReferenceHandle:
        case ExtraDataType::kOwnership:
        case ExtraDataType::kGlobal:
        case ExtraDataType::kRank:
        case ExtraDataType::kHealth:
        case ExtraDataType::kTimeLeft:
        case ExtraDataType::kCharge:
        case ExtraDataType::kLeveledItem:
        case ExtraDataType::kScale:
        case ExtraDataType::kPoison:
        case ExtraDataType::kAliasInstanceArray:
        case ExtraDataType::kOutfitItem:
        case ExtraDataType::kLightData:
        case ExtraDataType::kShouldWear:
        case ExtraDataType::kTextDisplayData:
        case ExtraDataType::kEnchantment:
        case ExtraDataType::kUniqueID:
            Function157900(extra);
            if (a_removeFromSource) {
                {
                    BSWriteLockGuard removeGuard(a_source->_lock);
                    a_source->RemoveExtraDataUnsafe(extra, true);
                }
                extra = a_source->GetFirst();
                keepWalking = false;
            }
            break;
        }
        if (extra && keepWalking) {
            extra = extra->next;
        }
    }
}
