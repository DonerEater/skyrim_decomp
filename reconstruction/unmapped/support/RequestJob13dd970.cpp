// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13dd970 RequestJob13dd970::OnResponseData
// Adapted bodies: none
#include "RequestJob13dd970.h"

// Validates incoming response data size and job state, logs, records the buffer, and dispatches Slot0A.
std::uint64_t RequestJob13dd970::OnResponseData(void* a_data, std::size_t a_size)
{
    ScopeGuard13dd970 guard(&scopeWord1A0, 0, a_size);

    const bool invalidState = (Slot0B() != 0);
    const bool sizeInvalid = (expectedSize190.load() == 0 || expectedSize190.load() < a_size);
    if (invalidState || sizeInvalid) {
        const std::uint64_t error = kResponseTooLarge13dd970;
        Slot05(error);
        return error;
    }

    if (!LogFilter_128c360(gLogChannel_20d5020, kErrorLevel13dd970)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kErrorLevel13dd970) {
            Obj12f8170::Function12f8170(kErrorLevel13dd970, kLogFmt_1b0c798, AsyncSlot02(), a_size, expectedSize190.load());
        }
        if (LogSinkEn_128c1a0(kErrorLevel13dd970, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kErrorLevel13dd970, kLogFmt_1b0c798, AsyncSlot02(), a_size, expectedSize190.load());
        }
    }

    data180 = a_data;
    size188 = a_size;
    return Slot0A();
}
