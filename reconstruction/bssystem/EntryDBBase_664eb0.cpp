// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x664eb0 BSResource::EntryDBBase<BSTextureDB>::ReleaseEntry
// CI hash: 0x664eb0 ?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@BSResource@@QEAAXPEAV?$Entry@V?$NiPointer@VNiTexture@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@2@I@Z
// Adapted bodies: ReleaseEntry repeats the body for 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp) over the texture database.
// result, TextureBase: GUESS(low)
#include "EntryDBBase_664eb0.h"

using TextureBase = BSResource::EntryDBBase<BSResource::EntryDBTraits<BSTextureDB::DBTraits, BSResource::EntryDB<BSTextureDB::DBTraits>>>;

// Releases an entry when it can take the table as its only holder. If the data may be released and the entry has failed,
// the entry is marked as being released and looked for in the table. Found there, it is taken out; not found, both tests
// are made once more. An entry that was taken out, or passes the tests again, has its data released and is deleted. In every
// other case the entry goes to the release queue picked by a_queue plus thirty-one.
template <>
void TextureBase::ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue)
{
    // the lock word is shared between threads; only a table without readers is taken
    if (_InterlockedCompareExchange(&cache.ctrl, cache.kWriter, 0) == 0) {
        int result = cache.kKeep;
        if (Functionfd5dd0(a_entry, &a_entry->data) && a_entry->BeginRelease()) {
            result = cache.Remove(a_entry, reinterpret_cast<EntryType*>(&g_tombstone20b6390));
            _mm_mfence();  // full fence: writes to the table stay inside the lock
        }
        cache.ctrl = 0;
        if (result == cache.kRemoved ||
            (result == cache.kNotCached && Functionfd5dd0(a_entry, &a_entry->data) &&
             a_entry->BeginRelease())) {
            Functionfd5d50(&a_entry->data);
            delete a_entry;
            return;
        }
    }
    Function664e40(&releaseQueues, a_entry, a_queue + 31);
}
