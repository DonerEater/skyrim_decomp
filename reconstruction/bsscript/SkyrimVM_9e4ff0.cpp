// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e4ff0 SkyrimVM::SaveUserLogMap
// CI hash: 0x9e4ff0 ?SaveUserLogMap@SkyrimVM@@QEAA_NPEAVBSStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e4ff0.h"

// Saves the user log map under its lock: the number of logs, then each entry.
bool SkyrimVM::SaveUserLogMap(BSStorage* a_storage)
{
    BSSpinLockGuard guard(userLogMapLock);
    auto& logs = userLogMap;
    std::uint32_t count = userLogMap.capacity - userLogMap.freeCount;
    int error;
    a_storage->WriteCount(count, error);
    bool saved = error == 0;
    if (error == 0) {
        SaveState state{ true, a_storage };
        logs.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}
