// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FileFinder_eb3e80::LookForFile, ArchiveManager_eb3e80, FindFile, fileName, archiveType, FILE_LOCATION, SearchCWD, SearchAlternateSubdirectories, filePath, flags, count, i, name, fullPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// FileFinder_eb3e80, kNotFound, kOnDisk, kInArchive, kSkipArchives, kPathSize, g_flag20ce980, g_flag20ce981, paths, unk08, pathCount: GUESS(low); the flags have an unknown meaning
// _access, _strnicmp, strcpy_s, strcat_s, strlen: declared in the included headers io.h and cstring
#pragma once

#include <cstdint>

// Partial view of the archives.
// No data members: partial view of ArchiveManager.
class ArchiveManager_eb3e80
{
public:
    static bool FindFile(const char* fileName, std::uint32_t archiveType);  // external: 0xeb5810
};

extern bool g_flag20ce980;  // external: 0x20ce980
extern bool g_flag20ce981;  // external: 0x20ce981

// Partial view of FileFinder_eb3e80: the folders it searches.
class FileFinder_eb3e80
{
public:
    // Where a file was found.
    enum FILE_LOCATION
    {
        kNotFound = 0,
        kOnDisk = 1,
        kInArchive = 2
    };
    static constexpr std::uint32_t kSkipArchives = 1;

    FILE_LOCATION LookForFile(char* filePath, std::uint32_t flags, std::uint32_t archiveType);  // compared: 0xeb3e80
    bool SearchCWD(std::uint32_t flags, std::uint32_t archiveType);                             // external: 0xec3f70
    bool SearchAlternateSubdirectories(std::uint32_t flags, std::uint32_t archiveType);         // external: 0xec3f90

    const char** paths;       // 00
    std::uint64_t unk08;      // 08
    std::uint32_t pathCount;  // 10
};
