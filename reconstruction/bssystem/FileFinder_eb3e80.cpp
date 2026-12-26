// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FileFinder_eb3e80::LookForFile.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb3e80 FileFinder_eb3e80::LookForFile
// CI hash: 0xeb3e80 ?LookForFile@FileFinder_eb3e80@@QEAA?AW4FILE_LOCATION@1@PEADII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_f_o2.cpp:319
// Adapted bodies: FileFinder_eb3e80::LookForFile.
#include "FileFinder_eb3e80.h"

#include <cstddef>
#include <cstring>
#include <io.h>

namespace
{
constexpr std::size_t kPathSize = 260;
}

// Looks for a file in the archives, in the current folder and in the other folders; the path becomes the full one when a folder has it.
FileFinder_eb3e80::FILE_LOCATION FileFinder_eb3e80::LookForFile(char* filePath, std::uint32_t flags, std::uint32_t archiveType)
{
    if (!(flags & kSkipArchives) && ArchiveManager_eb3e80::FindFile(filePath, archiveType)) {
        return kInArchive;
    }

    if (!g_flag20ce980 || g_flag20ce981) {
        flags = 0;
    }

    if (SearchCWD(flags, archiveType) && _access(filePath, 0) != -1) {
        return kOnDisk;
    }

    if (SearchAlternateSubdirectories(flags, archiveType)) {
        std::uint32_t count = pathCount;
        for (std::uint32_t i = 0; i < count; ++i) {
            const char* name = paths[i];
            if (name && _strnicmp(filePath, name, strlen(name))) {
                char fullPath[kPathSize];
                strcpy_s(fullPath, sizeof(fullPath), name);
                strcat_s(fullPath, sizeof(fullPath), filePath);
                if (_access(fullPath, 0) != -1) {
                    // BUG: the size given is that of the local text, not of the caller's.
                    strcpy_s(filePath, sizeof(fullPath), fullPath);
                    return kOnDisk;
                }
            }
        }
    }
    return kNotFound;
}
