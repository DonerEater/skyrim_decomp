// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xebf880 Function_ebf880
// Adapted bodies: none.
#include "FreeFunction_ebf880.h"

// Writes a copy of the data to the sink, transforming the copy first when a key is given.
std::uint32_t Function_ebf880(Sink_ebf880* a_sink, const void* a_data, std::uint32_t a_size, const void* a_key, std::uint32_t a_keyExtra)
{
    if (a_size == 0) {
        return 0;
    }
    void* copy = HeapAllocate_ebf880(GetHeap_ebf880(), a_size, 0, false);
    std::memcpy(copy, a_data, a_size);
    if (a_key) {
        Transform_ebf880(copy, a_size, a_key, a_keyExtra);
    }
    const std::uint32_t written = a_sink->Write(copy, a_size);
    HeapFree_ebf880(copy);
    return written;
}
