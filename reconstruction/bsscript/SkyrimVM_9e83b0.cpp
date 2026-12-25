// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e83b0 SkyrimVM::InventoryEventFilter::Load
// CI hash: 0x9e83b0 ?Load@InventoryEventFilter@SkyrimVM@@QEAA_NAEAVVMStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e83b0.h"

#include "../bscore/BSStorageWord.h"

// Reads one 32-bit count in the stream's byte order; returns the stream status.
// ReadWord: GUESS(low)
static inline int ReadWord(VMStorage& a_storage, std::uint32_t& a_count)
{
    std::uint32_t rawCount;
    const auto status = a_storage.Read(sizeof(rawCount), &rawCount);
    if (status == 0) {
        a_count = rawCount;
        if (a_storage.swapEndian) {
            BSStorageWord::SwapBytes(a_count);
        }
    }
    return status;
}

// Loads the filter's two form-id sets: both counts first, then the item ids, then the list ids.
bool SkyrimVM::InventoryEventFilter::Load(VMStorage& a_storage)
{
    std::uint32_t itemCount = 0;
    std::uint32_t listCount = 0;
    if (ReadWord(a_storage, itemCount) != 0 || ReadWord(a_storage, listCount) != 0) {
        return false;
    }

    bool success = true;
    std::uint32_t id = 0;
    for (std::uint32_t i = 0; success && i < itemCount; ++i) {
        success = a_storage.ReadFormID(id);
        if (success) {
            bool inserted;
            itemEntries.Insert(id, id, inserted);
        }
    }
    for (std::uint32_t i = 0; success && i < listCount; ++i) {
        success = a_storage.ReadFormID(id);
        if (success) {
            bool inserted;
            listEntries.Insert(id, id, inserted);
        }
    }
    return success;
}
