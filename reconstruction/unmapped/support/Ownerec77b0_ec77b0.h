// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerec77b0, Close, File_ec77b0, FileHandle_ec77b0, CloseHandle_15aea90, FreePooled_edba70, handle, position, unk00, bufferedSize, unk18, unk24, unk28, file, flags, totalRead, a_handle, a_file, kPooled, kScrap, MemoryManager_ec77b0, ScrapHeap_ec77b0, GetSingleton, GetThreadScrapHeap, Deallocate, a_block, a_unk, a_alignmentRequired, manager, unk14, FreeFile, a_flags, manager: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct FileHandle_ec77b0;

struct File_ec77b0
{
    FileHandle_ec77b0* handle;    // 00
    std::uint32_t      position;  // 08
};
static_assert(offsetof(File_ec77b0, position) == 0x08, "File_ec77b0::position offset");

class ScrapHeap_ec77b0
{
public:
    void Deallocate(void* a_block);  // callee at 0xcdfc60
};

class MemoryManager_ec77b0
{
public:
    static MemoryManager_ec77b0* GetSingleton();  // callee at 0x10b9b0

    ScrapHeap_ec77b0* GetThreadScrapHeap(std::uint32_t a_unk);            // callee at 0xcdd7e0
    void              Deallocate(void* a_block, bool a_alignmentRequired);  // callee at 0xcde6a0
};

std::int32_t CloseHandle_15aea90(FileHandle_ec77b0* a_handle);  // callee at 0x15aea90
void         FreePooled_edba70(void* a_block);                  // callee at 0xedba70

class Ownerec77b0
{
public:
    // Tell where the memory of the file object came from.
    static constexpr std::uint32_t kPooled = 0x40;
    static constexpr std::uint32_t kScrap = 0x80;

    void Close();  // compared: 0xec77b0

    std::uint64_t unk00;         // 00
    std::uint64_t totalRead;     // 08
    std::uint32_t flags;         // 10
    std::uint32_t unk14;         // 14
    std::uint64_t unk18;         // 18
    std::uint32_t bufferedSize;  // 20
    std::uint32_t unk24;         // 24
    std::uint64_t unk28;         // 28
    File_ec77b0*  file;          // 30
};
static_assert(offsetof(Ownerec77b0, flags) == 0x10, "Ownerec77b0::flags offset");
static_assert(offsetof(Ownerec77b0, bufferedSize) == 0x20, "Ownerec77b0::bufferedSize offset");
static_assert(offsetof(Ownerec77b0, file) == 0x30, "Ownerec77b0::file offset");
