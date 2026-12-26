// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6e0b0 Functiona6e0b0
// CI hash: 0xa6e0b0 ?Functiona6e0b0@@YA_JPEBD@Z
// Adapted bodies: none
#include "FreeFunction_a6e0b0.h"

// Returns when a file of the data folder was last changed, or 0 when there is no such file.
std::int64_t Functiona6e0b0(const char* a_file)
{
    std::int64_t result = 0;
    Patha6e0b0   path;
    path.Format1c9390(g_format17f6b9c, GetSystem15999d0()->rootFolder, g_dataFolder19b3dc0);
    path.Append3bacf0(a_file);
    if (_access(path.c_str(), 0) != -1) {
        struct _stat64i32 status;
        if (_stat64i32(path.c_str(), &status) == 0) {
            result = status.st_mtime;
        }
    }
    return result;
}
