// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: ExtraDataList::IsCopyableExtra, ExtraDataList::IsExtraDefaultforContainer, ExtraDataList::HasOnlyOwnershipNonDefault, treated as adapted: the same methods with the same form in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp:929, :2649, :6341 (CC0-1.0); BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's CopyListForContainer (:12817); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// 0x157480 ExtraDataList::IsCopyableExtra
// 0x15f0b0 ExtraDataList::IsExtraDefaultforContainer
// 0x15f220 ExtraDataList::HasOnlyOwnershipNonDefault
// 0x15a520 ExtraDataList::CopyListForContainer
// CI hash: 0x157480 ?IsCopyableExtra@ExtraDataList@@SA_NPEAV1@PEBVBSExtraData@@@Z
// CI hash: 0x15f0b0 ?IsExtraDefaultforContainer@ExtraDataList@@QEBA_N_N@Z
// CI hash: 0x15f220 ?HasOnlyOwnershipNonDefault@ExtraDataList@@QEBA_NXZ
// CI hash: 0x15a520 ?CopyListForContainer@ExtraDataList@@QEAAXAEBV1@@Z
#include "ExtraDataList_157480.h"

// Whether a record may be copied to another list. False only for the kinds listed; a null record gives true.
bool ExtraDataList::IsCopyableExtra(ExtraDataList* a_list, const BSExtraData* a_record)
{
    bool kept = true;
    if (a_record) {
        switch (a_record->GetType()) {
        case ExtraDataType::kHavok:
        case ExtraDataType::kCell3D:
        case ExtraDataType::kRegionList:
        case ExtraDataType::kPersistentCell:
        case ExtraDataType::kStartingPosition:
        case ExtraDataType::kUnk0F:
        case ExtraDataType::kAnimGraphManager:
        case ExtraDataType::kBiped:
        case ExtraDataType::kContainerChanges:
        case ExtraDataType::kLight:
        case ExtraDataType::kUnk33:
        case ExtraDataType::kEnableStateChildren:
        case ExtraDataType::kMagicLight:
        case ExtraDataType::kEditorRef3DData:
        case ExtraDataType::kLinkedRefChildren:
        case ExtraDataType::kActivateRefChildren:
        case ExtraDataType::kCanTalkToPlayer:
        case ExtraDataType::kUnk8A:
        case ExtraDataType::kFromAlias:
        case ExtraDataType::kDecalGroup:
        case ExtraDataType::kCellGrassData:
        case ExtraDataType::kAttachRefChildren:
        case ExtraDataType::kGroupConstraint:
            kept = false;
            break;
        }
    }
    return kept;
}

// Whether the list holds only kinds a container item normally carries. The two worn kinds count as normal when the
// caller allows them.
bool ExtraDataList::IsExtraDefaultforContainer(bool a_allowWorn) const
{
    BSReadLockGuard guard(lock);
    bool result = true;
    for (const BSExtraData* record = First(); record && result; record = record->next) {
        switch (record->GetType()) {
        case ExtraDataType::kWorn:
        case ExtraDataType::kWornLeft:
            result = a_allowWorn ? result : false;
            break;
        case ExtraDataType::kReferenceHandle:
        case ExtraDataType::kOriginalReference:
        case ExtraDataType::kOwnership:
        case ExtraDataType::kCount:
        case ExtraDataType::kTimeLeft:
        case ExtraDataType::kLeveledItem:
        case ExtraDataType::kScale:
        case ExtraDataType::kHotkey:
        case ExtraDataType::kAliasInstanceArray:
        case ExtraDataType::kOutfitItem:
        case ExtraDataType::kFromAlias:
        case ExtraDataType::kShouldWear:
        case ExtraDataType::kUniqueID:
            break;
        default:
            result = false;
            break;
        }
    }
    return result;
}

// Whether ownership is present and every other record is of a kind a container item normally carries.
bool ExtraDataList::HasOnlyOwnershipNonDefault() const
{
    BSReadLockGuard guard(lock);
    bool result = false;
    for (const BSExtraData* record = First(); record; record = record->next) {
        switch (record->GetType()) {
        case ExtraDataType::kOwnership:
            result = true;
            break;
        case ExtraDataType::kReferenceHandle:
        case ExtraDataType::kOriginalReference:
        case ExtraDataType::kCount:
        case ExtraDataType::kTimeLeft:
        case ExtraDataType::kLeveledItem:
        case ExtraDataType::kScale:
        case ExtraDataType::kHotkey:
        case ExtraDataType::kAliasInstanceArray:
        case ExtraDataType::kOutfitItem:
        case ExtraDataType::kFromAlias:
        case ExtraDataType::kShouldWear:
        case ExtraDataType::kUniqueID:
            break;
        default:
            return false;
        }
    }
    return result;
}

// Copies the records of the listed kinds from the source list.
void ExtraDataList::CopyListForContainer(const ExtraDataList& a_source)
{
    BSReadLockGuard sourceGuard(a_source.lock);
    BSWriteLockGuard guard(lock);
    AutoMemContext context(kExtraDataMemoryContext);
    for (const BSExtraData* record = a_source.First(); record; record = record->next) {
        switch (record->GetType()) {
        case ExtraDataType::kWorn:
        case ExtraDataType::kWornLeft:
        case ExtraDataType::kReferenceHandle:
        case ExtraDataType::kOwnership:
        case ExtraDataType::kGlobal:
        case ExtraDataType::kRank:
        case ExtraDataType::kCount:
        case ExtraDataType::kHealth:
        case ExtraDataType::kTimeLeft:
        case ExtraDataType::kCharge:
        case ExtraDataType::kLeveledItem:
        case ExtraDataType::kScale:
        case ExtraDataType::kCannotWear:
        case ExtraDataType::kPoison:
        case ExtraDataType::kUnk46:
        case ExtraDataType::kHotkey:
        case ExtraDataType::kAliasInstanceArray:
        case ExtraDataType::kOutfitItem:
        case ExtraDataType::kShouldWear:
        case ExtraDataType::kTextDisplayData:
        case ExtraDataType::kEnchantment:
        case ExtraDataType::kUniqueID:
            CopyRecord(record);
            break;
        }
    }
}
