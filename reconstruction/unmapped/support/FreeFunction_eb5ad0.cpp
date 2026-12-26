// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb5ad0 Functioneb5ad0
// Adapted bodies: none
#include "FreeFunction_eb5ad0.h"

#include <cstring>

namespace
{
    // Acquires a counted reference to the archive slot for the entry bank and archive type.
    inline RefPtr_eb5ad0 GetArchive_eb5ad0(std::int32_t a_type, const Entry_eb5ad0* a_entry)
    {
        return g_archives_eb5ad0[a_entry->flags0C >> 31][a_type];
    }

    // Finds the archive block containing the given entry pointer and stores its index.
    inline bool FindDirectory_eb5ad0(const Archive_eb5ad0* a_archive, const Entry_eb5ad0* a_entry, std::size_t* a_outDirIdx)
    {
        const std::uintptr_t addr = reinterpret_cast<std::uintptr_t>(a_entry);
        for (std::uint32_t i = 0; i < a_archive->count1A0; ++i) {
            const Block_eb5ad0&  block = a_archive->blocks1B8[i];
            const std::uintptr_t base  = block.base10;
            const std::uintptr_t size  = static_cast<std::uintptr_t>(block.count08) << 4;
            if (addr >= base && addr < base + size) {
                *a_outDirIdx = i;
                return true;
            }
        }
        return false;
    }
}

// Looks up an archive entry by type and address, copying its resolved name into the caller buffer under the archive lock.
bool Functioneb5ad0(std::int32_t a_type, const Entry_eb5ad0* a_entry, char* a_outBuf)
{
    bool          found   = false;
    RefPtr_eb5ad0 archive = GetArchive_eb5ad0(a_type, a_entry);
    if (Archive_eb5ad0* raw = archive.ptr00) {
        EnterCriticalSection(&raw->cs1E0);

        std::size_t foundIdx = 0xFFFFFFFFu;
        if (FindDirectory_eb5ad0(raw, a_entry, &foundIdx) && foundIdx != 0xFFFFFFFFu) {
            const std::uintptr_t addr    = reinterpret_cast<std::uintptr_t>(a_entry);
            const std::uint32_t  elemIdx = static_cast<std::uint32_t>((addr - raw->blocks1B8[foundIdx].base10) >> 4);
            const char*          name    = LookupName_eb5ad0(raw, foundIdx, elemIdx);
            if (name != nullptr) {
                strcpy_s(a_outBuf, 0x104, name);
                found = true;
            }
        }

        LeaveCriticalSection(&raw->cs1E0);
    }
    return found;
}
