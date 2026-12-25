// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; 2013 map names; CommonLibSSE-NG declarations; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7540 SkyrimVM::LoadUpdate
// CI hash: 0x9e7540 ?LoadUpdate@SkyrimVM@@QEAA_NPEAVHandleReader@@PEAVLoadStorage@@IIAEAVUpdateQueue@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e7540.h"

// Loads one saved update event (single-shot flag, time offset, interval and handle), clamps an offset beyond the
// limit or before the current time with a warning, queues the event and keeps its handle alive.
bool SkyrimVM::LoadUpdate(HandleReader* a_handles, LoadStorage* a_storage, std::uint32_t a_now, std::uint32_t a_limit, UpdateQueue& a_queue)
{
    std::int32_t offset = 0;
    std::uint32_t interval = 0;
    auto& policy = handlePolicy;
    VMHandle handle = policy.EmptyHandle();
    std::uint8_t single;
    const bool ok = a_storage->Read(1, &single) == 0 &&
        a_storage->ReadWord(offset) == 0 &&
        a_storage->ReadWord(interval) == 0 &&
        a_handles->ReadHandle(a_storage, handle);
    if (ok) {
        if (a_limit && static_cast<std::uint32_t>(std::abs(offset)) > a_limit) {
            HandleName name;
            policy.ConvertHandleToString(handle, name);
            char message[1024];
            FormatDiagnostic(message, sizeof(message), g_updateLimitWarning, name.text, offset, a_now);
            impl->Post(message, 1);
            offset = 1000;
        } else if (offset < 0 && 0u - static_cast<std::uint32_t>(offset) > a_now) {
            HandleName name;
            policy.ConvertHandleToString(handle, name);
            char message[1024];
            FormatDiagnostic(message, sizeof(message), g_updateUnderflowWarning, name.text, offset, a_now);
            impl->Post(message, 1);
            offset = 1000;
        }

        const RegistrationPtr<UpdateDataEvent> entry(new UpdateDataEvent(a_now + offset, interval, handle, single != 0));
        a_queue.Push(entry);
        policy.PersistHandle(handle);
    }
    return ok;
}
