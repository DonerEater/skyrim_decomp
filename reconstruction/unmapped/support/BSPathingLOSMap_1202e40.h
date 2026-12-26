// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/BSTSmartPointer.h, bssystem/UIntMap12035d0_12035d0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSPathingLOSMap_1202e40::GetNavMeshAndTriangleForIndex.
// prevOffset, i, navId, startOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSPathingLOSMap_1202e40::GetNavMeshAndTriangleForIndex, BSPathingLOSMap_1202e40, GetNavmeshID, uiIndex, spNavmesh, rusTri: GUESS(low)
// BSNavmesh_1202e40: STANDIN GUESS(low); partial view of BSNavmesh (skyrim_shared/pathfinding/BSNavmesh.h): only what the code uses is declared
// FindOffset_1202e40, offsets, unk30, navmeshes, unk40, navmeshCount, table, key, value, hash, entry, navmesh, old: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted, refCount, ptr, DecRef: from bscore/BSTSmartPointer.h, labelled there
// UIntMap12035d0, UIntMapEntry12035d0, HashKeyce2570, capacity, sentinel, entries, next: from bssystem/UIntMap12035d0_12035d0.h, labelled there
#pragma once

#include "bscore/BSTSmartPointer.h"
#include "bssystem/UIntMap12035d0_12035d0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Partial view of BSNavmesh: the counted base and the slot that gives the id.
class BSNavmesh_1202e40 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh_1202e40();               // 00
    virtual std::uint32_t GetNavmeshID() const;  // 01
};

// Looks a navmesh id up in the table and copies its offset out; returns whether it was present.
inline bool FindOffset_1202e40(const UIntMap12035d0& table, std::uint32_t key, std::uint32_t& value)
{
    std::uint32_t hash;
    HashKeyce2570(&hash, key);
    if (table.entries) {
        const UIntMapEntry12035d0* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    value = entry->value;
                    return true;
                }
                entry = entry->next;
            } while (entry != table.sentinel);
        }
    }
    return false;
}

// What the code uses of the map from a running triangle index to a navmesh.
class BSPathingLOSMap_1202e40
{
public:
    // Finds the navmesh and triangle that the running index falls in; false when there are no navmeshes or one has no offset.
    bool GetNavMeshAndTriangleForIndex(std::uint32_t uiIndex, BSTSmartPointer<BSNavmesh_1202e40>& spNavmesh, std::uint16_t& rusTri) const;

    UIntMap12035d0      offsets;       // 00
    std::uint64_t       unk30;         // 30
    BSNavmesh_1202e40** navmeshes;     // 38
    std::uint64_t       unk40;         // 40
    std::uint32_t       navmeshCount;  // 48
};
static_assert(offsetof(BSPathingLOSMap_1202e40, navmeshes) == 0x38, "navmesh list offset");
static_assert(offsetof(BSPathingLOSMap_1202e40, navmeshCount) == 0x48, "navmesh count offset");
