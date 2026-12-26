// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through EntryDB_246390.h, the sources that header names).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x50f770 BSResource::EntryDBBase<BGSBttDB>::ReleaseEntry
// CI hash: 0x50f770 ?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BGSBttDB@@V?$EntryDB@UDBTraits@BGSBttDB@@@BSResource@@@BSResource@@@BSResource@@QEAAXPEAV?$Entry@PEAVBGSDistantTreeBlock@@UCArgs@?$EntryDBTraits@UDBTraits@BGSBttDB@@V?$EntryDB@UDBTraits@BGSBttDB@@@BSResource@@@BSResource@@@2@I@Z
// Adapted bodies: ReleaseEntry repeats the body for 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) over another database.
// result, BlockBase: GUESS(low)
#include "EntryDBBase_50f770.h"

using BlockBase = BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSBttDB::DBTraits, BSResource::EntryDB<BGSBttDB::DBTraits>>>;

// Releases an entry when it can take the table as its only holder. If the data may be released and the entry has failed,
// the entry is marked as being released and looked for in the table. Found there, it is taken out; not found, the entry must
// be marked once more. An entry that was taken out, or is marked again, is deleted with its data. In every
// other case the entry goes to the release queue picked by a_queue plus one.
template <>
void BlockBase::ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue)
{
    // the lock word is shared between threads; only a table without readers is taken
    if (_InterlockedCompareExchange(&cache.ctrl, cache.kWriter, 0) == 0) {
        int result = cache.kKeep;
        if (Function50a8a0(a_entry, &a_entry->data) && a_entry->BeginRelease()) {
            result = cache.Remove(a_entry, reinterpret_cast<EntryType*>(&g_tombstone20b3350));
            _mm_mfence();  // full fence: writes to the table stay inside the lock
        }
        cache.ctrl = 0;
        if (result == cache.kRemoved ||
            (result == cache.kNotCached && a_entry->BeginRelease())) {
            ReleaseData(a_entry->data);
            delete a_entry;
            return;
        }
    }
    Function50f110(&releaseQueues, a_entry, a_queue + 1);
}
