// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xed6b20 Functioned6b20
#include "FreeFunction_ed6b20.h"

#include <cstring>

// Concatenates non-null path segments into a fixed-size buffer.
static inline void BuildPath_ed6b20(
    char*       a_buf,
    std::size_t a_capacity,
    const char* a_prefix,
    const char* a_dirName,
    const char* a_fileName)
{
    a_buf[0] = 0;
    if (a_prefix) {
        strcat_s(a_buf, a_capacity - 1, a_prefix);
    }
    if (a_dirName) {
        strcat_s(a_buf, a_capacity - 1, a_dirName);
    }
    if (a_fileName) {
        strcat_s(a_buf, a_capacity - 1, a_fileName);
    }
}

// Opens the loose file described by a_self's path parts and returns the resulting error code.
std::uint32_t Functioned6b20(Stream_ed6b20* a_self, bool a_writable, bool a_flag)
{
    constexpr std::size_t kPathCapacity = 260;

    char path[kPathCapacity];
    BuildPath_ed6b20(path, kPathCapacity, a_self->prefix, a_self->dirName, a_self->fileName);

    if (a_writable) {
        a_self->file = SystemFile_ed6b20(path, 1, 1, a_flag, 0);
    } else {
        a_self->file = SystemFile_ed6b20(path, 0, 0, a_flag || g_defaultFlag_ed6b20, 0);
    }

    return a_self->file.flags & SystemFile_ed6b20::kErrorMask;
}
