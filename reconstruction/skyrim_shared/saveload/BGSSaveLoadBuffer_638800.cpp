// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x638800 SavedBuffer638800::Copy
// CI hash: 0x638800 ?Copy@SavedBuffer638800@@QEAAXAEBVFormBuffer638800@@@Z
// Adapted bodies: none
#include "BGSSaveLoadBuffer_638800.h"

#include <cstring>

#include "../../unmapped/support/FreeFunction_6143c0.h"
#include "../../skyrim_shared/saveload/FreeFunction_6143f0.h"

// The allocation context for saved forms.
constexpr std::uint32_t kSaveContext = 0x5B;

// Stores one byte, then the size, which takes one to four bytes, then the data. A size of zero stores nothing.
void SavedBuffer638800::Copy(const FormBuffer638800& a_source)
{
    MemoryContextScope  scope(kSaveContext);
    const std::uint32_t size = a_source.size;
    if (size) {
        const std::uint32_t sizeLength = Function6143c0(size);
        AllocateBuffer(size + 1 + sizeLength);
        char* place = pBuffer;
        *place = a_source.version;
        ++place;
        SaveVariableSizedValueToBuffer(place, size);
        place += sizeLength;
        std::memcpy(place, a_source.data, size);
    }
}
