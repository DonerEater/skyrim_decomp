// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// InvalidateOlderFiles, archive, rootPath, subPath, cutoff, invalidated, path, findData, findHandle, directoryPath, length, directoryHash, directoryHandle, hasDirectory, fileHash, text, process, hash, directory, name: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// InvalidateOlderFiles, Archive_ec4ae0, FileHash_ec4ae0, FindDirectory, InvalidateFile, FileTime_ec4ae0, low, high, FoundFile_ec4ae0, fileAttributes, creationTime, lastAccessTime, lastWriteTime, sizeHigh, sizeLow, unk024, fileName, shortName, kDirectoryAttribute, kPathSize, kWholePath, kNameOnly, first, second, unk00: GUESS(low); names chosen for what the code does
// FindFirstFileA, FindNextFileA, FindClose, CompareFileTime: GUESS(low); platform functions, known from the imports of the image
// strcpy_s, strcat_s, strlen: declared in the included header cstring
// g_text1a430a0, g_text18245e0: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstddef>
#include <cstdint>

// The hash of a name in an archive.
class FileHash_ec4ae0
{
public:
    FileHash_ec4ae0(const char* text, std::uint32_t process);  // external: 0xec4230

    std::uint64_t unk00;  // 00
};

// An archive with folders and files.
// No data members: partial view of Archive.
class Archive_ec4ae0
{
public:
    bool FindDirectory(const FileHash_ec4ae0& hash, std::uint64_t* directory, const char* name);      // external: 0xeb8380
    bool InvalidateFile(std::uint64_t directory, const FileHash_ec4ae0& hash, const char* name);  // external: 0xeb8aa0
};

// A time of the file system.
struct FileTime_ec4ae0
{
    std::uint32_t low;   // 00
    std::uint32_t high;  // 04
};

// A file that a search of the file system found.
struct FoundFile_ec4ae0
{
    std::uint32_t fileAttributes;    // 000
    FileTime_ec4ae0 creationTime;    // 004
    FileTime_ec4ae0 lastAccessTime;  // 00C
    FileTime_ec4ae0 lastWriteTime;   // 014
    std::uint32_t sizeHigh;          // 01C
    std::uint32_t sizeLow;           // 020
    std::uint32_t unk024[2];         // 024
    char fileName[260];              // 02C
    char shortName[14];              // 130
};
static_assert(offsetof(FoundFile_ec4ae0, fileName) == 0x2C, "the name of a found file");
static_assert(sizeof(FoundFile_ec4ae0) == 0x140, "the size of a found file");

extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char*, FoundFile_ec4ae0*);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void*, FoundFile_ec4ae0*);
extern "C" __declspec(dllimport) int __stdcall FindClose(void*);
extern "C" __declspec(dllimport) long __stdcall CompareFileTime(const FileTime_ec4ae0* first, const FileTime_ec4ae0* second);

extern const char g_text1a430a0[];  // external: 0x1a430a0
extern const char g_text18245e0[];  // external: 0x18245e0

std::uint32_t InvalidateOlderFiles(Archive_ec4ae0* archive, const char* rootPath, const char* subPath, const FileTime_ec4ae0* cutoff);  // compared: 0xec4ae0
