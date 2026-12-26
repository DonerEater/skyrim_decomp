// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkWorld: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock, worldLock, unkC5A0, unkC5A8: CRASHLOGGER_PDB(59818@2026.10.24)
// GetOrigin: SYMBOLS(tesv-2013-map)
// origin, unk0000, unkC5C0, a_origin: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../generated/crashlogger_pdb/types/BSReadWriteLock.h"
#include "../generated/crashlogger_pdb/types/NiPoint3.h"
#include "hkVector4.h"

// Partial view: only the tail with the world's locks and origin is declared.
class bhkWorld
{
public:
    void GetOrigin(NiPoint3& a_origin) const;  // compared: 0x1049360

    std::uint8_t unk0000[0xC598];  // 0000
    BSReadWriteLock worldLock;     // C598
    BSReadWriteLock unkC5A0;       // C5A0
    std::uint64_t unkC5A8;         // C5A8
    hkVector4 origin;              // C5B0, in Havok units
    std::uint8_t unkC5C0[0x40];    // C5C0
};
static_assert(offsetof(bhkWorld, worldLock) == 0xC598, "bhkWorld::worldLock offset");
static_assert(offsetof(bhkWorld, origin) == 0xC5B0, "bhkWorld::origin offset");
static_assert(sizeof(bhkWorld) == 0xC600, "bhkWorld size");
