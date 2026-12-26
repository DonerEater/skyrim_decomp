// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x63a530 SaveStorageWrapper_63a530::WriteFile
// Adapted bodies: none.
#include "SaveStorageWrapper_63a530.h"

// Append bytes to the memory buffer when one is in use, otherwise write them to the file.
std::uint32_t SaveStorageWrapper_63a530::WriteFile(std::uint32_t a_size, const void* a_data)
{
    if (useMemory && memory) {
        const std::uint32_t result = Reserve_2fec00(a_size);
        if (result == 0) {
            memory->Append(a_data, a_size);
        }
        return result;
    }
    SaveFile_63a530* target = file;
    std::uint32_t componentSize = 1;
    const std::uint32_t count = target->write(target, a_data, a_size, &componentSize, 1);
    target->absoluteCurrentPos += count;
    return count != a_size;
}
