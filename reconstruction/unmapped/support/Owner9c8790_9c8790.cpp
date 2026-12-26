// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of bscore/BSStorage.h, bscore/BSTArray_3aa130.h, bscore/BSTSmartPointer.h, List6b7650.h and Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// 0x9c8790 Owner9c8790::LoadEntries
// 0x9c93a0 Owner9c93a0::LoadEntries
// 0x9cb800 Entry9c8790::Load
// CI hash: 0x9c8790 ?LoadEntries@Owner9c8790@@QEAA_NAEAVBSStorage@@@Z
// CI hash: 0x9c93a0 ?LoadEntries@Owner9c93a0@@QEAA_NAEAVBSStorage@@@Z
// CI hash: 0x9cb800 ?Load@Entry9c8790@@QEAA_NAEAVBSStorage@@@Z
// Labels: Owner9c8790_9c8790.h.
#include "Owner9c8790_9c8790.h"

// Takes the current virtual machine and reads the flag and the two numbers from a_storage; stops at the first one that
// cannot be read. Returns whether all three were read.
bool Entry9c8790::Load(BSStorage& a_storage)
{
    vm = g_skyrimVM21a36e0->virtualMachine;

    // The flag is stored as a byte; without one it is false.
    std::uint8_t flag = 0;
    const bool   read = a_storage.ReadValue(flag) == BSStorageDefs::ErrorCode::kNone;
    unk00 = flag != 0;
    return read && a_storage.ReadValue(unk04) == BSStorageDefs::ErrorCode::kNone &&
        a_storage.ReadValue(unk08) == BSStorageDefs::ErrorCode::kNone;
}

// Reads a count and then that many entries from a_storage, and appends each to the list; stops at the first one that
// cannot be read. Returns whether everything was read.
bool Owner9c8790::LoadEntries(BSStorage& a_storage)
{
    std::uint32_t count = 0;
    bool          loaded = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    for (std::uint32_t i = 0; i < count && loaded; ++i) {
        Entry9c8790 entry;
        loaded = entry.Load(a_storage);
        if (loaded) {
            entries.Add(entry);
        }
    }
    return loaded;
}

// Reads a count and then that many entries from a_storage, and appends each to the list; stops at the first one that
// cannot be read. Returns whether everything was read.
bool Owner9c93a0::LoadEntries(BSStorage& a_storage)
{
    std::uint32_t count = 0;
    bool          loaded = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    for (std::uint32_t i = 0; i < count && loaded; ++i) {
        Entry9c8790 entry;
        loaded = entry.Load(a_storage);
        if (loaded) {
            entries.Add(entry);
        }
    }
    return loaded;
}
