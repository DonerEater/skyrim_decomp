// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x247040 BSResource::EntryDBBase<LipSynchAnimDB>::ReleaseEntry
// CI hash: 0x247040 ?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@LipSynchAnimDB@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@@BSResource@@@BSResource@@QEAAXPEAV?$Entry@PEAVLipSynchAnim@@UCArgs@?$EntryDBTraits@UDBTraits@LipSynchAnimDB@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@@BSResource@@@2@I@Z
// Adapted bodies: ReleaseEntry repeats the body for 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) over another database. ReleaseData, from Obj2426d0::Function2426d0 (unmapped/support/Obj2426d0.cpp).
// ReleaseData, result, LipBase: GUESS(low)
#include "EntryDBBase_247040.h"

using LipBase = BSResource::EntryDBBase<BSResource::EntryDBTraits<LipSynchAnimDB::DBTraits, BSResource::EntryDB<LipSynchAnimDB::DBTraits>>>;

// Destroys the data, if any, and clears the pointer either way; the body of Obj2426d0::Function2426d0.
inline void ReleaseData(LipSynchAnim*& a_data)
{
    if (a_data) {
        Callee245630(a_data, 1);
    }
    a_data = nullptr;
}

// Tells whether nobody uses the data any more.
inline bool IsReleasable(const LipSynchAnim* a_data)
{
    return !a_data || a_data->unk28 == 0;
}

// Releases an entry when it can take the table as its only holder. If the data may be released and the entry has failed,
// the entry is marked as being released and looked for in the table. Found there, it is taken out; not found, the entry must
// be marked once more. An entry that was taken out, or is marked again, has its data deleted and is deleted. In every
// other case the entry goes to the release queue picked by a_queue plus one.
template <>
void LipBase::ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue)
{
    // the lock word is shared between threads; only a table without readers is taken
    if (_InterlockedCompareExchange(&cache.ctrl, cache.kWriter, 0) == 0) {
        int result = cache.kKeep;
        if (Function242700(a_entry, &a_entry->data) && a_entry->BeginRelease()) {
            result = cache.Remove(a_entry, reinterpret_cast<EntryType*>(&g_tombstone2079f40));
            _mm_mfence();  // full fence: writes to the table stay inside the lock
        }
        cache.ctrl = 0;
        if (result == cache.kRemoved ||
            (result == cache.kNotCached && IsReleasable(a_entry->data) && a_entry->BeginRelease())) {
            ReleaseData(a_entry->data);
            delete a_entry;
            return;
        }
    }
    Function246e80(&releaseQueues, a_entry, a_queue + 1);
}
