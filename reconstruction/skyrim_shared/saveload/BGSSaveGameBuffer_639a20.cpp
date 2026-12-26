// Source exposure: mixed (the pinned image listing; a body treated as adapted from a sibling decompilation, through a solved unit; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: drafted from the pinned image listing, except WriteRaw and the branch shape, which follow a solved unit; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x639a20 BGSSaveGameBuffer::Function639a20
// Adapted bodies: WriteRaw, and the two branches of Function639a20, follow BGSSaveGameBuffer_639990.cpp (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197 is cited by that unit for WriteRaw
// WriteRaw: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body, by way of that unit, the name is a guess
// a_data, elemSize, written: GUESS(low)
#include "BGSSaveGameBuffer_639a20.h"

namespace
{
// Writes raw bytes through the file's callback and adds the result to its count.
inline void WriteRaw(SaveFile639990* a_file, const void* a_data, std::uint32_t a_size)
{
    std::uint32_t elemSize = 1;
    std::uint32_t written = a_file->writeFn(a_file, a_data, a_size, &elemSize, 1);
    a_file->bytesWritten += written;
}
}

// Writes the first a_size bytes of the buffer to the file, or passes no data while the manager's flag is set.
void BGSSaveGameBuffer::Function639a20(SaveFile639990* a_file, std::uint32_t a_size)
{
    if (g_saveLoadManager3223e60->unk120 != 0) {
        if (a_size != 0) {
            WriteRaw(a_file, nullptr, a_size);
        }
    } else if (buffer != nullptr && a_size != 0) {
        WriteRaw(a_file, buffer, a_size);
    }
}
