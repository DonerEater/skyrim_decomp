// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts, names from a sibling symbol file through CinfoTransform.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc46c50 WideVector_c464c0::Resize
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_9_o2.cpp:445 (the function that sets the number of elements) (CC0-1.0)
// Adapted bodies: WideVector_c464c0::Resize
// GetThreadHeap, kOwnsStorage, kRegisterSize, FreeRegisters, a_registers, a_numRegisters, AllocateRegisters, numRegisters, numNewRegisters: GUESS(low)
#include "WideVector_c464c0_c46c50.h"

#include "bshavok/CinfoTransform.h"

inline hkMemoryAllocator& GetThreadHeap()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->heap;
}

const std::uint32_t kOwnsStorage = 0x80000000;
const std::int32_t  kRegisterSize = 0x10;

inline void FreeRegisters(float* a_registers, std::int32_t a_numRegisters)
{
    GetThreadHeap().BlockFree(a_registers, a_numRegisters * kRegisterSize);
}

inline void AllocateRegisters(WideVector_c464c0& a_vector, std::int32_t a_numRegisters)
{
    a_vector.data = static_cast<float*>(GetThreadHeap().BlockAlloc(a_numRegisters * kRegisterSize));
    a_vector.capacity = kOwnsStorage;
}

// The numbers are kept in registers of four. The storage is replaced when the number of registers changes, but
// storage that belongs to someone else is kept as long as it is large enough. The second parameter is not used in the image either.
void WideVector_c464c0::Resize(std::int32_t a_count, std::int32_t)
{
    const std::int32_t numRegisters = (size + 3) >> 2;
    const std::int32_t numNewRegisters = (a_count + 3) >> 2;
    if (numRegisters != numNewRegisters) {
        if (!(capacity & kOwnsStorage)) {
            if (numNewRegisters > numRegisters) {
                AllocateRegisters(*this, numNewRegisters);
            }
        } else {
            if (numRegisters) {
                FreeRegisters(data, numRegisters);
                capacity = 0;
            }
            if (numNewRegisters) {
                AllocateRegisters(*this, numNewRegisters);
            }
        }
    }
    size = a_count;
}
