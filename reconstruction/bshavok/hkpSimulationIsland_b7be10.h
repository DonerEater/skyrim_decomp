// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// hkpSimulationIsland_b7be10, hkpAction_b7be10, splitCheckRequested, isSparse, actionListCleanupNeeded, actions, m_island: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpSimulationIsland, hkpAction
// ActionArray_b7be10, Functionb7be10, IndexOf, data, size, a_action, unk00, unk32: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkpSimulationIsland_b7be10;

// Stand-in view of hkpAction with its owning island pointer.
struct hkpAction_b7be10
{
    std::uint8_t                unk00[0x18];  // 00
    hkpSimulationIsland_b7be10* m_island;     // 18
};
static_assert(offsetof(hkpAction_b7be10, m_island) == 0x18, "m_island offset");

// Stand-in array header for action pointers.
struct ActionArray_b7be10
{
    // Finds the first index matching the action pointer, or -1 if absent.
    std::int32_t IndexOf(const hkpAction_b7be10* a_action) const
    {
        for (std::int32_t i = 0; i < size; ++i) {
            if (data[i] == a_action) {
                return i;
            }
        }
        return -1;
    }

    hkpAction_b7be10** data;  // 00
    std::int32_t       size;  // 08
};
static_assert(offsetof(ActionArray_b7be10, size) == 0x08, "size offset");

// Stand-in view of hkpSimulationIsland for action removal.
class hkpSimulationIsland_b7be10
{
public:
    void Functionb7be10(hkpAction_b7be10* a_action);

    std::uint8_t       unk00[0x31];                  // 00
    std::uint8_t       splitCheckRequested : 2;      // 31
    std::uint8_t       isSparse : 2;                 // 31
    std::uint8_t       actionListCleanupNeeded : 2;  // 31
    std::uint8_t       unk32[0x16];                  // 32
    ActionArray_b7be10 actions;                      // 48
};
static_assert(offsetof(hkpSimulationIsland_b7be10, actions) == 0x48, "actions offset");
