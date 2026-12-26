// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x148ada0 ReadValue148ada0
// Adapted bodies: none.
#include "FreeFunction_148ada0.h"

// Reads a 64-bit value under allocation context 0x18, directly from storage for versions below 2 or via a_handler otherwise.
bool ReadValue148ada0(BSStorage* a_storage, Handler148ada0* a_handler, std::uint16_t a_version, std::uint64_t* a_out)
{
    AutoMemContext memContext(kMemContext148ada0);
    if (a_version < 2) {
        std::uint64_t value = 0;
        const bool ok = a_storage->ReadValue(value) == BSStorageDefs::ErrorCode::kNone;
        *a_out = value;
        return ok;
    }
    return a_handler->ReadConverted(a_storage, a_out);
}
