// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1210d10 LockedRecords1210d10::RemoveRecord
// CI hash: 0x1210d10 ?RemoveRecord@LockedRecords1210d10@@QEAA_NI@Z
// Adapted bodies: BSSpinLock::Unlock, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined through bscore/BSSpinLockGuard_14b8dd0.h
#include "LockedRecords1210d10.h"

// No record has this index.
static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// The index of the record with this number, or kNoIndex.
inline std::uint32_t FindIndex(const RecordArray1210d10& a_records, std::uint32_t a_id)
{
    std::uint32_t       found = kNoIndex;
    const std::uint32_t size = a_records.Size();
    for (std::uint32_t i = 0; i < size && found == kNoIndex; ++i) {
        if (a_records.Items()[i].id == a_id) {
            found = i;
        }
    }
    return found;
}

// The lock is held for the search and the removal.
bool LockedRecords1210d10::RemoveRecord(std::uint32_t a_id)
{
    BSSpinLockGuard      guard(lock);
    const std::uint32_t  index = FindIndex(records, a_id);
    const bool           found = index != kNoIndex;
    if (found) {
        records.RemoveRange(index, 1);
    }
    return found;
}
