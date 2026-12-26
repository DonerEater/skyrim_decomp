// Source exposure: mixed (through Archive_eb4ba0.h: community headers, symbol tables and sibling source; the pinned image listing).
// Code origin: the release steps follow the merged unit unmapped/support/Archive_eba4d0, whose destructor has them inlined; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeb9500 FreeDirectorieseb9500
// CI hash: 0xeb9500 ?FreeDirectorieseb9500@@YAXPEAVArchive@@@Z
// Adapted bodies: ArchiveFree and the release steps of Archive::~Archive from unmapped/support/Archive_eba4d0.cpp
// ArchiveFree, a_block, kSharedDirectories: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#include "Archive_eb9500.h"

#include <cstdint>

#include "bscore/MemoryManager.h"

// Releases a block through the engine heap.
// noexcept: the exception data of the image has a terminate state around each release.
inline void ArchiveFree(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The status bit of an archive that does not own its directory table.
constexpr std::uint8_t kSharedDirectories = 0x4;

// Frees the directory table of an archive and the file entries of every directory, unless they belong to someone else.
void FreeDirectorieseb9500(Archive* a_archive)
{
    if (!(a_archive->statusFlags & kSharedDirectories)) {
        if (a_archive->directories) {
            for (std::uint32_t i = 0; i < a_archive->directoryCount; ++i) {
                ArchiveFree(a_archive->directories[i].files);
            }
            ArchiveFree(a_archive->directories);
        }
        a_archive->directories = nullptr;
    }
}
