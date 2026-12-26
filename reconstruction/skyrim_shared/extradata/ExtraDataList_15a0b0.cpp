// Source exposure: mixed (community declarations; CrashLogger PDB names; image RTTI; the pinned image listing).
// Code origin: the declarations and the walk follow skyrim_shared/extradata/ExtraDataList_15a2f0 (pull request 4687 at bab1302e4c, same contributor, MIT); lock order, type list and flag sense are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraDataList::Function15a0b0 and ExtraDataList::GetFirst, from ExtraDataList::Function15a2f0 and GetFirst of skyrim_shared/extradata/ExtraDataList_15a2f0 (pull request 4687 at bab1302e4c, same contributor, MIT)
// memoryContext, sourceGuard, targetGuard, removeGuard, extra, keepWalking: GUESS(low)
// 0x15a0b0 ExtraDataList::Function15a0b0
// CI hash: 0x15a0b0 ?Function15a0b0@ExtraDataList@@QEAAXPEAV1@_N@Z
#include "ExtraDataList_15a0b0.h"

// Walks the source list, which is locked for reading while this list is locked for writing, and hands the extra data of
// twenty-one listed types to Function157900 of this list. Nineteen of these types are then removed from the source list,
// unless a_keepInSource is set, and the walk starts again at its head. The other two, the scale and the alias instances,
// always stay in the source list.
void ExtraDataList::Function15a0b0(ExtraDataList* a_source, bool a_keepInSource)
{
    AutoMemContext   memoryContext(kExtraDataContext);
    BSReadLockGuard  sourceGuard(a_source->_lock);
    BSWriteLockGuard targetGuard(_lock);

    BSExtraData* extra = a_source->GetFirst();
    while (extra) {
        bool keepWalking = true;
        switch (extra->GetType()) {
        case ExtraDataType::kWorn:
        case ExtraDataType::kWornLeft:
        case ExtraDataType::kReferenceHandle:
        case ExtraDataType::kOwnership:
        case ExtraDataType::kGlobal:
        case ExtraDataType::kRank:
        case ExtraDataType::kHealth:
        case ExtraDataType::kTimeLeft:
        case ExtraDataType::kCharge:
        case ExtraDataType::kLeveledItem:
        case ExtraDataType::kCannotWear:
        case ExtraDataType::kPoison:
        case ExtraDataType::kUnk46:
        case ExtraDataType::kHotkey:
        case ExtraDataType::kOutfitItem:
        case ExtraDataType::kShouldWear:
        case ExtraDataType::kTextDisplayData:
        case ExtraDataType::kEnchantment:
        case ExtraDataType::kUniqueID:
            Function157900(extra);
            if (!a_keepInSource) {
                {
                    // NOTE: original asks for the write lock while this function still holds the read lock
                    BSWriteLockGuard removeGuard(a_source->_lock);
                    a_source->RemoveExtraDataUnsafe(extra, true);
                }
                extra = a_source->GetFirst();
                keepWalking = false;
            }
            break;
        case ExtraDataType::kScale:
        case ExtraDataType::kAliasInstanceArray:
            Function157900(extra);
            break;
        }
        if (extra && keepWalking) {
            extra = extra->next;
        }
    }
}
