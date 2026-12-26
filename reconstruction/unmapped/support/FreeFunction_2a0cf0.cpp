// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2a0cf0 Function2a0cf0
// CI hash: 0x2a0cf0 ?Function2a0cf0@@YAPEAUForm_2a0cf0@@PEAUWorldLocation_2a0cf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_2a0cf0.h"

namespace
{
    // Converts a world coordinate to an exterior cell grid index via floor division by 4096.
    inline std::int32_t FloorCellCoord_2a0cf0(float a_val)
    {
        const float whole = static_cast<float>(static_cast<std::int32_t>(a_val));
        return static_cast<std::int32_t>(a_val - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
    }

    // Tests a single bit in a form flag word by bit index.
    inline bool TestBit_2a0cf0(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }
}

// Resolves the cell for a world location, looking up exterior grid coordinates in the worldspace cell map.
Form_2a0cf0* Function2a0cf0(WorldLocation_2a0cf0* a_loc)
{
    Form_2a0cf0* const space = a_loc->space;
    if (space) {
        if (space->formType == 0x3Cu) {
            return space;
        }
        if (space->formType == 0x47u) {
            const std::int32_t cellX = FloorCellCoord_2a0cf0(a_loc->x);
            const std::int32_t cellY = FloorCellCoord_2a0cf0(a_loc->y);
            const std::uint32_t key =
                (static_cast<std::uint32_t>(cellX) << 16) | static_cast<std::uint16_t>(cellY);

            Form_2a0cf0* cell = nullptr;
            {
                ReadLockGuard_2a0cf0 lock(&g_cellMapLock_2a0cf0);
                std::uint32_t hash;
                HashKey_2a0cf0(&hash, key);

                WorldSpace_2a0cf0* const world = static_cast<WorldSpace_2a0cf0*>(space);
                if (world->entries) {
                    const std::size_t bucket =
                        static_cast<std::size_t>(world->cellCapacity - 1u) & static_cast<std::size_t>(hash);
                    CellEntry_2a0cf0* entry = &world->entries[bucket];
                    if (entry->next) {
                        do {
                            if (entry->key == key) {
                                cell = entry->value;
                                break;
                            }
                            entry = entry->next;
                        } while (entry != world->sentinel);
                    }
                }
            }

            if (cell && !TestBit_2a0cf0(cell->formFlags, 3u)) {
                if (!g_allowUninitialized_2a0cf0_tls_0x5d8) {
                    cell = nullptr;
                }
            }
            return cell;
        }
    }
    return nullptr;
}
