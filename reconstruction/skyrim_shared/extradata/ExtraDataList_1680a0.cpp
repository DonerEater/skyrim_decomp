// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); PresenceBitfield::HasType and ExtraDataListBase::HasType, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:24 and :76 (MIT); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); BSSimpleList::AddHead, BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112, :66 and :49 (author-permission), as in the merged bscore/BSSimpleList_2409f0.h and bscore/BSSimpleList_18ea50.h; BSSimpleList::IsEmpty, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's RemoveActivateParent (:11011), GetActivateData (:13901); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// 0x1680a0 ExtraDataList::GetActivateData
// 0x168590 ExtraDataList::RemoveActivateParent
// CI hash: 0x1680a0 ?GetActivateData@ExtraDataList@@QEAAPEAUREF_ACTIVATE_DATA@@PEAVTESObjectREFR@@@Z
// CI hash: 0x168590 ?RemoveActivateParent@ExtraDataList@@QEAAXPEAVTESObjectREFR@@@Z
#include "ExtraDataList_1680a0.h"

// The link to a reference that activates this one. When the list has none, the form IDs kept from loading are
// searched and the link is made and stored.
// NOTE: that record is read without a null test once the presence bits name it. The link and the record come from
// the global allocator, not from the game heap directly.
REF_ACTIVATE_DATA* ExtraDataList::GetActivateData(TESObjectREFR* a_ref)
{
    BSWriteLockGuard guard(lock);

    REF_ACTIVATE_DATA* parent = nullptr;
    if (a_ref) {
        ExtraActivateRef* record = Find<ExtraActivateRef>();
        if (record) {
            parent = record->Function182fb0(a_ref);
        }
        if (!parent && HasType(ExtraDataType::kMissingRefIDs)) {
            const ExtraMissingRefIDs* missing = Find<ExtraMissingRefIDs>();
            const std::uint32_t refID = a_ref->formID;
            for (std::uint32_t i = 0; i < missing->activateParents.Size(); ++i) {
                const ActivateParentID& id = missing->activateParents[i];
                if (id.refID == refID) {
                    const float delay = id.activateDelay;
                    parent = ::new REF_ACTIVATE_DATA;
                    parent->ref = a_ref->GetHandle();
                    parent->delay = delay;
                    if (!record) {
                        record = ::new ExtraActivateRef;
                        Add(record);
                    }
                    record->parents.AddHead(parent);
                    break;
                }
            }
        }
    }
    return parent;
}

// Takes out and deletes the link to a reference that activates this one; the record goes with the last link.
void ExtraDataList::RemoveActivateParent(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_ref) {
        if (ExtraActivateRef* record = Find<ExtraActivateRef>()) {
            if (REF_ACTIVATE_DATA* parent = record->Function182fb0(a_ref)) {
                record->parents.Remove(parent);
                delete parent;
                if (record->parents.IsEmpty()) {
                    RemoveByType(ExtraDataType::kActivateRef);
                }
            }
        }
    }
}
