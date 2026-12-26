// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: InvalidateOlderFiles.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec4ae0 InvalidateOlderFiles
// CI hash: 0xec4ae0 ?InvalidateOlderFiles@@YAIPEAVArchive_ec4ae0@@PEBD1PEBUFileTime_ec4ae0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp:1796
// Adapted bodies: InvalidateOlderFiles.
#include "FreeFunction_ec4ae0.h"

#include <cstring>

namespace
{
constexpr std::size_t kPathSize = 260;
constexpr std::uint32_t kDirectoryAttribute = 0x10;
constexpr std::uint32_t kNameOnly = 0;
constexpr std::uint32_t kWholePath = 2;
}  // namespace

// Takes the files out of an archive that have a newer copy in a folder or below it, and returns their number.
std::uint32_t InvalidateOlderFiles(Archive_ec4ae0* archive, const char* rootPath, const char* subPath, const FileTime_ec4ae0* cutoff)
{
    std::uint32_t invalidated = 0;

    char path[kPathSize];
    strcpy_s(path, sizeof(path), rootPath);
    strcat_s(path, sizeof(path), subPath);
    strcat_s(path, sizeof(path), g_text1a430a0);

    FoundFile_ec4ae0 findData;
    void* findHandle = FindFirstFileA(path, &findData);
    if (findHandle == reinterpret_cast<void*>(-1)) {
        return 0;
    }

    char directoryPath[kPathSize];
    strcpy_s(directoryPath, sizeof(directoryPath), subPath);
    // BUG: the length is kept in eight bits, so a longer path is cut at the wrong place.
    std::uint8_t length = static_cast<std::uint8_t>(strlen(directoryPath));
    if (length > 1) {
        directoryPath[length - 1] = '\0';
    }

    FileHash_ec4ae0 directoryHash(directoryPath, kWholePath);
    std::uint64_t directoryHandle;
    bool hasDirectory = false;
    if (archive->FindDirectory(directoryHash, &directoryHandle, nullptr)) {
        hasDirectory = true;
    }

    do {
        if ((findData.fileAttributes & kDirectoryAttribute) && findData.fileName[0] != '.') {
            strcpy_s(path, sizeof(path), subPath);
            strcat_s(path, sizeof(path), findData.fileName);
            strcat_s(path, sizeof(path), g_text18245e0);
            invalidated += InvalidateOlderFiles(archive, rootPath, path, cutoff);
        } else if (hasDirectory && CompareFileTime(&findData.lastWriteTime, cutoff) > 0) {
            FileHash_ec4ae0 fileHash(findData.fileName, kNameOnly);
            if (archive->InvalidateFile(directoryHandle, fileHash, nullptr)) {
                ++invalidated;
            }
        }
    } while (FindNextFileA(findHandle, &findData));

    FindClose(findHandle);
    return invalidated;
}
