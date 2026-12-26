// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10e2560 bhkThreadMemorySource::Allocate
// CI hash: 0x10e2560 ?Allocate@bhkThreadMemorySource@@UEAAPEAX_KI@Z
// 0x10e25d0 bhkThreadMemorySource::Deallocate
// CI hash: 0x10e25d0 ?Deallocate@bhkThreadMemorySource@@UEAAXPEAXI@Z
// Adapted bodies: none.
// guard, usedSize: GUESS(low)
#include "bhkThreadMemorySource_10e2560.h"

// Takes a block from the heap under its lock. The alignment is ignored.
void* bhkThreadMemorySource::Allocate(std::size_t a_size, std::uint32_t)
{
    std::uint32_t usedSize;
    CriticalSectionLocker guard(&lock);
    return Function10e31d0(a_size, &usedSize);
}

// Gives a block back under the lock.
void bhkThreadMemorySource::Deallocate(void* a_pointer, std::uint32_t)
{
    CriticalSectionLocker guard(&lock);
    sub_140E389B0(a_pointer);
}
