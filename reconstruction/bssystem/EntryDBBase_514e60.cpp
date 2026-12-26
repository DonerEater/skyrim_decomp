// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp) with a plain data pointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x514e60 BSResource::EntryDBBase<BGSBtrDB>::ReleaseEntry
// CI hash: 0x514e60 ?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BGSBtrDB@@V?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@@BSResource@@@BSResource@@QEAAXPEAV?$Entry@PEAVBGSTerrainChunk@@UCArgs@?$EntryDBTraits@UDBTraits@BGSBtrDB@@V?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@@BSResource@@@2@I@Z
// Adapted bodies: ReleaseEntry repeats the body for 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp) over another database.
// result, TerrainBase: GUESS(low)
#include "EntryDBBase_514e60.h"

using TerrainBase = BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSBtrDB::DBTraits, BSResource::EntryDB<BGSBtrDB::DBTraits>>>;

// Releases an entry when it can take the table as its only holder. If the data may be released and the entry has failed,
// the entry is marked as being released and looked for in the table. Found there, it is taken out; not found, the entry must
// be marked once more. An entry that was taken out, or is marked again, has its data deleted and is deleted. In every
// other case the entry goes to the release queue picked by a_queue plus one.
template <>
void TerrainBase::ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue)
{
    // the lock word is shared between threads; only a table without readers is taken
    if (_InterlockedCompareExchange(&cache.ctrl, cache.kWriter, 0) == 0) {
        int result = cache.kKeep;
        if (Function510650(a_entry, &a_entry->data) && a_entry->BeginRelease()) {
            result = cache.Remove(a_entry, reinterpret_cast<EntryType*>(&g_tombstone20b3360));
            _mm_mfence();  // full fence: writes to the table stay inside the lock
        }
        cache.ctrl = 0;
        if (result == cache.kRemoved ||
            (result == cache.kNotCached && a_entry->BeginRelease())) {
            DestroyReleased(a_entry->data);
            delete a_entry;
            return;
        }
    }
    Function514ca0(&releaseQueues, a_entry, a_queue + 1);
}
