// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); PresenceBitfield::HasType and ExtraDataListBase::HasType, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:24 and :76 (MIT); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT); BSTSmallArrayHeapAllocator::QBuffer, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's GetLinkedRef (:3044), RemoveLinkedRefChild (:10968), AddLinkedRefChild (:21624); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// 0x167450 ExtraDataList::GetLinkedRef
// 0x167cf0 ExtraDataList::AddLinkedRefChild
// 0x167f30 ExtraDataList::RemoveLinkedRefChild
// 0x179fa0 BSTSmallArray<LinkedRefChild,1>::AddUnique
// CI hash: 0x167450 ?GetLinkedRef@ExtraDataList@@QEBAPEAVTESObjectREFR@@PEBVBGSKeyword@@@Z
// CI hash: 0x167cf0 ?AddLinkedRefChild@ExtraDataList@@QEAAXAEBVObjectRefHandle@@PEAVBGSKeyword@@@Z
// CI hash: 0x167f30 ?RemoveLinkedRefChild@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x179fa0 ?AddUnique@?$BSTSmallArray@ULinkedRefChild@@$00@@QEAAIAEBULinkedRefChild@@@Z
#include "ExtraDataList_167450.h"

// The first reference linked with the keyword. When its pointer is still null, the form ID kept from loading is
// looked up.
// NOTE: that record is read without a null test once the presence bits name it.
TESObjectREFR* ExtraDataList::GetLinkedRef(const BGSKeyword* a_keyword) const
{
    BSReadLockGuard guard(lock);

    TESObjectREFR* ref = nullptr;
    if (ExtraLinkedRef* record = Find<ExtraLinkedRef>()) {
        for (std::uint32_t i = 0; i < record->linkedRefs.iSize && !ref; ++i) {
            if (record->linkedRefs[i].keyword == a_keyword) {
                ref = record->linkedRefs[i].refr;
                if (!ref && HasType(ExtraDataType::kMissingLinkedRefIDs)) {
                    ref = Find<ExtraMissingLinkedRefIDs>()->GetLinkedRef(a_keyword);
                }
            }
        }
    }
    return ref;
}

// Adds a reference linked to this one, unless the same pair is there already. A handle that names nothing changes
// nothing.
void ExtraDataList::AddLinkedRefChild(const ObjectRefHandle& a_child, BGSKeyword* a_keyword)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (LiveReference(a_child)) {
        ExtraLinkedRefChildren* record = Find<ExtraLinkedRefChildren>();
        if (!record) {
            record = new ExtraLinkedRefChildren;
            Add(record);
        }
        record->linkedChildren.AddUnique(LinkedRefChild(a_keyword, a_child));
    }
}

// Takes out every link of the reference; the record goes with the last link.
void ExtraDataList::RemoveLinkedRefChild(const ObjectRefHandle& a_child)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (a_child) {
        BSWriteLockGuard guard(lock);
        if (ExtraLinkedRefChildren* record = Find<ExtraLinkedRefChildren>()) {
            for (std::uint32_t i = 0; i < record->linkedChildren.iSize;) {
                if (record->linkedChildren[i].refr == a_child) {
                    record->linkedChildren.Erase(i, 1);
                } else {
                    ++i;
                }
            }
            if (record->linkedChildren.iSize == 0) {
                RemoveByType(ExtraDataType::kLinkedRefChildren);
            }
        }
    }
}

// The body is in ExtraDataArray.h.
template std::uint32_t BSTSmallArray<LinkedRefChild, 1>::AddUnique(const LinkedRefChild& a_item);
