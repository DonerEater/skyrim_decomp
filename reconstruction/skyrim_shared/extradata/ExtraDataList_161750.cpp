// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); PresenceBitfield::HasType and ExtraDataListBase::HasType, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:24 and :76 (MIT); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT); ExtraReferenceHandle::ExtraReferenceHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraReferenceHandle.cpp:9 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's GetEnableStateParent (:2835), SetAshPileRef (:10014), SetOpenCloseActivateRef (:10050), AddFriendHit (:11231), SetOriginalReferenceExtra (:11420); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// 0x161750 ExtraDataList::SetReferenceHandle
// 0x163cf0 ExtraDataList::AddFriendHit
// 0x164150 ExtraDataList::SetOriginalReferenceExtra
// 0x165560 ExtraDataList::GetEnableStateParent
// 0x165bb0 ExtraDataList::GetAttachRef
// 0x1672e0 ExtraDataList::SetAshPileRef
// 0x169170 ExtraDataList::SetOpenCloseActivateRef
// CI hash: 0x161750 ?SetReferenceHandle@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x163cf0 ?AddFriendHit@ExtraDataList@@QEAAIXZ
// CI hash: 0x164150 ?SetOriginalReferenceExtra@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x165560 ?GetEnableStateParent@ExtraDataList@@QEBA?AVObjectRefHandle@@XZ
// CI hash: 0x165bb0 ?GetAttachRef@ExtraDataList@@QEBAXAEAV?$NiPointer@VTESObjectREFR@@@@@Z
// CI hash: 0x1672e0 ?SetAshPileRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x169170 ?SetOpenCloseActivateRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
#include "ExtraDataList_161750.h"

// Stores the handle of the reference the list belongs to. Skipped when the handle names a live reference that is
// not persistent.
void ExtraDataList::SetReferenceHandle(const ObjectRefHandle& a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ObjectRefSmartPointer ref(a_ref);
    if (ref && !ref->IsPersistent()) {
        return;
    }
    ExtraReferenceHandle* record = Find<ExtraReferenceHandle>();
    if (!record) {
        Add(new ExtraReferenceHandle(a_ref));
    } else {
        record->SetContainerRef(a_ref);
    }
}

// Counts one more friendly hit and returns how many are counted.
std::uint32_t ExtraDataList::AddFriendHit()
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraFriendHits* record = Find<ExtraFriendHits>();
    if (!record) {
        record = new ExtraFriendHits;
        Add(record);
    }
    record->AddHit();
    return record->GetHitCount();
}

// Stores the reference this one was made from. No lock is taken here.
void ExtraDataList::SetOriginalReferenceExtra(const ObjectRefHandle& a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (ExtraOriginalReference* record = Find<ExtraOriginalReference>()) {
        record->reference = a_ref;
    } else {
        Add(new ExtraOriginalReference(a_ref));
    }
}

// The handle of the reference this one takes its enabled state from. When the stored handle is invalid, the form
// ID kept from loading is looked up and the result stored.
// NOTE: that record is read without a null test once the presence bits name it.
ObjectRefHandle ExtraDataList::GetEnableStateParent() const
{
    BSReadLockGuard guard(lock);

    ObjectRefHandle parent;
    if (ExtraEnableStateParent* record = Find<ExtraEnableStateParent>()) {
        parent = record->parent;
        if (parent == g_invalidRefHandle && HasType(ExtraDataType::kMissingRefIDs)) {
            TESForm* form = TESForm::LookupByID(Find<ExtraMissingRefIDs>()->enableStateParentID);
            TESObjectREFR* ref = form ? form->AsReference2() : nullptr;
            if (ref) {
                parent = ref->GetHandle();
                record->parent = parent;
            }
        }
    }
    return parent;
}

// The reference this one is attached to. When the stored handle finds nothing, the form ID kept from loading is
// looked up and the result stored.
// NOTE: that record is read without a null test once the presence bits name it.
void ExtraDataList::GetAttachRef(ObjectRefPtr& a_out) const
{
    BSReadLockGuard guard(lock);

    a_out.reset();
    if (ExtraAttachRef* record = Find<ExtraAttachRef>()) {
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(record->attachRef, a_out);
        if (!a_out && HasType(ExtraDataType::kMissingRefIDs)) {
            TESForm* form = TESForm::LookupByID(Find<ExtraMissingRefIDs>()->attachRefID);
            a_out = form ? form->AsReference2() : nullptr;
            if (a_out) {
                record->attachRef = a_out->GetHandle();
            }
        }
    }
}

// Stores the ash pile; a handle that names nothing removes the record.
void ExtraDataList::SetAshPileRef(const ObjectRefHandle& a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraAshPileRef* record = Find<ExtraAshPileRef>();
    ObjectRefSmartPointer ref(a_ref);
    if (ref) {
        if (!record) {
            record = new ExtraAshPileRef;
            Add(record);
        }
        record->ashPileRef = a_ref;
    } else if (record) {
        Remove(record, true);
    }
}

// Stores the reference; a handle that names nothing removes the record.
void ExtraDataList::SetOpenCloseActivateRef(const ObjectRefHandle& a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (LiveReference(a_ref)) {
        ExtraOpenCloseActivateRef* record = Find<ExtraOpenCloseActivateRef>();
        if (record) {
            record->activateRef = a_ref;
        } else {
            record = new ExtraOpenCloseActivateRef;
            record->activateRef = a_ref;
            Add(record);
        }
    } else {
        RemoveByType(ExtraDataType::kOpenCloseActivateRef);
    }
}
