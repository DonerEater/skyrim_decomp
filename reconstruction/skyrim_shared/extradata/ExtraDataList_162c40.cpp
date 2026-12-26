// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's RemoveFollower (:4265), SetReflectsRef (:9354), SetReflectedByRef (:13974), HasFollower (:14662); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_2_f4.cpp:235 resembles ExtraDataList::SetReflectedByRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x162c40 ExtraDataList::HasFollower
// 0x162d80 ExtraDataList::RemoveFollower
// 0x16cc20 ExtraDataList::SetReflectedByRef
// 0x16cd90 ExtraDataList::SetReflectsRef
// CI hash: 0x162c40 ?HasFollower@ExtraDataList@@QEBA_NAEBVObjectRefHandle@@@Z
// CI hash: 0x162d80 ?RemoveFollower@ExtraDataList@@QEAAXAEBVObjectRefHandle@@@Z
// CI hash: 0x16cc20 ?SetReflectedByRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@_N@Z
// CI hash: 0x16cd90 ?SetReflectsRef@ExtraDataList@@QEAAXAEBVObjectRefHandle@@_N@Z
#include "ExtraDataList_162c40.h"

// Whether the reference is among the followers.
bool ExtraDataList::HasFollower(const ObjectRefHandle& a_ref) const
{
    BSReadLockGuard guard(lock);

    const ExtraFollower* record = Find<ExtraFollower>();
    return record && record->actorFollowers.Find(a_ref) != ExtraDataArray<FollowerInfo>::kNotFound;
}

// Takes the reference out of the followers, if it is there.
void ExtraDataList::RemoveFollower(const ObjectRefHandle& a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (ExtraFollower* record = Find<ExtraFollower>()) {
        const std::uint32_t index = record->actorFollowers.Find(a_ref);
        if (index != ExtraDataArray<FollowerInfo>::kNotFound) {
            record->actorFollowers.Erase(index, 1);
        }
    }
}

// Adds the reference to those that reflect this one, or takes it out.
// NOTE: no lock is taken here, unlike in SetReflectsRef.
void ExtraDataList::SetReflectedByRef(const ObjectRefHandle& a_ref, bool a_add)
{
    AutoMemContext context(kExtraDataMemoryContext);

    ExtraReflectorRefs* record = Find<ExtraReflectorRefs>();
    if (!record && !a_add) {
        return;
    }
    const std::uint32_t index = record ? record->refs.Find(a_ref) : ExtraDataArray<ObjectRefHandle>::kNotFound;
    if (a_add) {
        if (!record) {
            record = new ExtraReflectorRefs;
            Add(record);
        }
        if (index == ExtraDataArray<ObjectRefHandle>::kNotFound) {
            record->refs.PushBack(a_ref);
        }
    } else if (index != ExtraDataArray<ObjectRefHandle>::kNotFound) {
        record->refs.RemoveRange(index, 1);
    }
}

// Adds the reference to those this water reflects, or takes it out.
void ExtraDataList::SetReflectsRef(const ObjectRefHandle& a_ref, bool a_add)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraReflectedRefs* record = Find<ExtraReflectedRefs>();
    if (record || a_add) {
        const std::uint32_t index = record ? record->refs.Find(a_ref) : ExtraDataArray<ObjectRefHandle>::kNotFound;
        if (a_add) {
            if (!record) {
                record = new ExtraReflectedRefs;
                Add(record);
            }
            if (index == ExtraDataArray<ObjectRefHandle>::kNotFound) {
                record->refs.PushBack(a_ref);
            }
        } else if (index != ExtraDataArray<ObjectRefHandle>::kNotFound) {
            record->refs.RemoveRange(index, 1);
        }
    }
}
