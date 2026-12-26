// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; CrashLogger PDB names and community declarations through hkbNode.h).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbc87e0 BSResource::EntryDBBase<BShkbHkxDB>::ReleaseEntry
// CI hash: 0xbc87e0 ?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@QEAAXPEAV?$Entry@PEAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@2@I@Z
// Adapted bodies: ReleaseEntry repeats the body for 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) over another database.
// result, HkxBase: GUESS(low)
#include "EntryDBBase_bc87e0.h"

using HkxBase = BSResource::EntryDBBase<BSResource::EntryDBTraits<BShkbHkxDB::DBTraits, BSResource::EntryDB<BShkbHkxDB::DBTraits>>>;

// Releases an entry when it can take the table as its only holder. If the data may be released and the entry has failed,
// the entry is marked as being released and looked for in the table. Found there, it is taken out; not found, the entry must
// be marked once more. An entry that was taken out, or is marked again, gives up its reference to the data and is deleted. In every
// other case the entry goes to the release queue picked by a_queue plus one.
template <>
void HkxBase::ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue)
{
    // the lock word is shared between threads; only a table without readers is taken
    if (_InterlockedCompareExchange(&cache.ctrl, cache.kWriter, 0) == 0) {
        int result = cache.kKeep;
        if (Functionbc49b0(a_entry, a_entry->data) && a_entry->BeginRelease()) {
            result = cache.Remove(a_entry, reinterpret_cast<EntryType*>(&g_tombstone20c5a50));
            _mm_mfence();  // full fence: writes to the table stay inside the lock
        }
        cache.ctrl = 0;
        if (result == cache.kRemoved ||
            (result == cache.kNotCached && a_entry->BeginRelease())) {
            if (a_entry->data) {
                a_entry->data->RemoveReference();
                a_entry->data = nullptr;
            }
            delete a_entry;
            return;
        }
    }
    Functionbc8620(&releaseQueues, a_entry, a_queue + 1);
}
