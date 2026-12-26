// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); BSSimpleList::AddHead, BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112, :66 and :49 (author-permission), as in the merged bscore/BSSimpleList_2409f0.h and bscore/BSSimpleList_18ea50.h; BSSimpleList::IsEmpty, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's RemoveDroppedItem (:10931), AddDroppedItem (:13869), AddEnableStateChild (:21573); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_c_f4.cpp:105 resembles ExtraDataList::AddEnableStateChild (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x165940 ExtraDataList::AddEnableStateChild
// 0x165e50 ExtraDataList::AddAttachRefChild
// 0x166310 ExtraDataList::AddDroppedItem
// 0x1664d0 ExtraDataList::RemoveDroppedItem
// CI hash: 0x165940 ?AddEnableStateChild@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x165e50 ?AddAttachRefChild@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x166310 ?AddDroppedItem@ExtraDataList@@QEAAXPEAVTESObjectREFR@@@Z
// CI hash: 0x1664d0 ?RemoveDroppedItem@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
#include "ExtraDataList_165940.h"

// Adds a reference that takes its enabled state from this one, unless it is in the list already.
void ExtraDataList::AddEnableStateChild(const ObjectRefHandle& a_child)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_child) {
        ExtraEnableStateChildren* record = Find<ExtraEnableStateChildren>();
        if (!record) {
            record = new ExtraEnableStateChildren;
            Add(record);
        }
        if (!record->children.IsInList(a_child)) {
            record->children.AddHead(a_child);
        }
    }
}

// Adds a reference that is attached to this one, unless it is in the list already.
void ExtraDataList::AddAttachRefChild(const ObjectRefHandle& a_child)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_child) {
        ExtraAttachRefChildren* record = Find<ExtraAttachRefChildren>();
        if (!record) {
            record = new ExtraAttachRefChildren;
            Add(record);
        }
        if (!record->children.IsInList(a_child)) {
            record->children.AddHead(a_child);
        }
    }
}

// Adds an item this reference dropped, unless it is in the list already.
void ExtraDataList::AddDroppedItem(TESObjectREFR* a_item)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_item) {
        ExtraDroppedItemList* record = Find<ExtraDroppedItemList>();
        if (!record) {
            record = new ExtraDroppedItemList;
            Add(record);
        }
        if (!record->droppedItemList.IsInList(a_item->GetHandle())) {
            record->droppedItemList.AddHead(a_item->GetHandle());
        }
    }
}

// Takes a dropped item out; an empty list goes with its record. A handle that names nothing changes nothing.
void ExtraDataList::RemoveDroppedItem(const ObjectRefHandle& a_item)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (LiveReference(a_item)) {
        ExtraDroppedItemList* record = Find<ExtraDroppedItemList>();
        if (record) {
            record->droppedItemList.Remove(a_item, nullptr, nullptr);
            if (record->droppedItemList.IsEmpty()) {
                Remove(record, true);
            }
        }
    }
}
