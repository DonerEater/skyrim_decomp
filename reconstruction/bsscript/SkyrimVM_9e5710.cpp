// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e5710 SkyrimVM::SaveInventoryEventFilters
// CI hash: 0x9e5710 ?SaveInventoryEventFilters@SkyrimVM@@QEAA_NPEAVSavePatcher@@PEAVBSStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e5710.h"

// Saves the inventory event filter map under its lock: the number of filters, then each entry.
bool SkyrimVM::SaveInventoryEventFilters(SavePatcher* a_patcher, BSStorage* a_storage)
{
    BSSpinLockGuard guard(InventoryEventFilterMapLock);
    auto& filters = InventoryEventFilterMap;
    std::uint32_t count = InventoryEventFilterMap.capacity - InventoryEventFilterMap.freeCount;
    int error;
    a_storage->WriteCount(count, error);
    bool saved = error == 0;
    if (error == 0) {
        SaveState state{ true, a_storage, a_patcher };
        filters.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}
