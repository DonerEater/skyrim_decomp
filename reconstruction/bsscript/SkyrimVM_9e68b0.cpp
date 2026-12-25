// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations and lock release).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e68b0 SkyrimVM::LoadSleepRegistrations
// CI hash: 0x9e68b0 ?LoadSleepRegistrations@SkyrimVM@@QEAA_NPEAVHandleReader@@PEAVLoadStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e68b0.h"

// Restore the sleep event registrations and retain their handles.
bool SkyrimVM::LoadSleepRegistrations(HandleReader* a_handles, LoadStorage* a_storage)
{
    SpinLockGuard guard(registeredSleepEventsLock);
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
            sleepEventHandles.Insert(handle, handle, inserted);
            handlePolicy.PersistHandle(handle);
        }
    }
    return ok;
}
