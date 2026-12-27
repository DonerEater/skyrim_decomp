// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Objeb0090, directory, drive, extension, fileName, unk303, a_path: GUESS(low); the members are named after the arguments of the runtime library's _splitpath_s that they are
#pragma once

#include <cstddef>
#include <cstdlib>

// The parts of the path of a file.
class Objeb0090
{
public:
    explicit Objeb0090(const char* a_path);

    char directory[_MAX_DIR];   // 000
    char drive[_MAX_DRIVE];     // 100
    char extension[_MAX_EXT];   // 103
    char fileName[_MAX_FNAME];  // 203
    char unk303;                // 303
};
static_assert(offsetof(Objeb0090, unk303) == 0x303, "Objeb0090::unk303 offset");
