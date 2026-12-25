// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e5250 SkyrimVM::SaveQueuedLOSChecks
// CI hash: 0x9e5250 ?SaveQueuedLOSChecks@SkyrimVM@@QEAA_NPEAVSavePatcher@@PEAVBSStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e5250.h"

// Saves the queued line-of-sight checks under their lock: the count, then each entry.
bool SkyrimVM::SaveQueuedLOSChecks(SavePatcher* a_patcher, BSStorage* a_storage)
{
    BSSpinLockGuard guard(queuedLOSEventCheckLock);
    std::uint32_t count = queuedLOSEventChecks.size;
    int error;
    a_storage->WriteCount(count, error);
    bool saved = error == 0;
    if (error == 0) {
        SaveState state{ true, a_storage, a_patcher };
        queuedLOSEventChecks.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}
