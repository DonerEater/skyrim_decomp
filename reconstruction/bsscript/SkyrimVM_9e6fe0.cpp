// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e6fe0 SkyrimVM::LoadWait
// CI hash: 0x9e6fe0 ?LoadWait@SkyrimVM@@QEAA_NAEBVLoadStorage@@IIAEAVWaitQueue@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e6fe0.h"

#include <cmath>

// Loads one saved wait call (time offset and stack id), clamps an offset beyond the limit or before the current
// time with a warning, and queues the call relative to a_now.
bool SkyrimVM::LoadWait(const LoadStorage& a_storage, std::uint32_t a_now, std::uint32_t a_limit, WaitQueue& a_queue)
{
    std::int32_t offset = 0;
    std::uint32_t stackID = 0;
    const bool read = a_storage.ReadWord(offset) == 0 && a_storage.ReadWord(stackID) == 0;
    if (read) {
        if (a_limit && static_cast<std::uint32_t>(std::abs(offset)) > a_limit) {
            char message[1024];
            FormatDiagnostic(message, sizeof(message), g_waitLimitWarning, stackID, offset, a_now);
            impl->Post(message, 1);
            offset = 1000;
        } else if (offset < 0 && static_cast<std::uint32_t>(-offset) > a_now) {
            char message[1024];
            FormatDiagnostic(message, sizeof(message), g_waitUnderflowWarning, stackID, offset, a_now);
            impl->Post(message, 1);
            offset = 1000;
        }

        const WaitCall wait(a_now + offset, stackID, impl);
        a_queue.Push(wait);
    }
    return read;
}
