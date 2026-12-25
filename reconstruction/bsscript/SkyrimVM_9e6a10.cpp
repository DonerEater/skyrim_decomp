// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e6a10 SkyrimVM::LoadStatsRegistrations
// CI hash: 0x9e6a10 ?LoadStatsRegistrations@SkyrimVM@@QEAA_NPEAVHandleReader@@PEAVLoadStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e6a10.h"

// Restore the tracked stats event registrations and retain their handles.
bool SkyrimVM::LoadStatsRegistrations(HandleReader* a_handles, LoadStorage* a_storage)
{
    SpinLockGuard guard(registeredStatsEventsLock);
    std::uint32_t count = 0;
    bool ok = a_storage->ReadWord(count) == 0;
    VMHandle handle = handlePolicy.EmptyHandle();

    for (std::uint32_t i = 0; i < count; ++i) {
        if (!ok) {
            break;
        }
        ok = a_handles->ReadHandle(a_storage, handle);
        if (ok) {
            bool inserted;
            trackedStatsHandles.Insert(handle, handle, inserted);
            handlePolicy.PersistHandle(handle);
        }
    }
    return ok;
}
