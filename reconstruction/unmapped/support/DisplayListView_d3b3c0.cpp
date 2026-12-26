// Source exposure: mixed (this project's unit for 0xd3b2e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xd3b3c0 DisplayListView_d3b3c0::RemoveAtDepth
#include "DisplayListView_d3b3c0.h"

// Takes the character of a depth off the list. Several characters may share the depth, so the one with the ID is looked for.
void DisplayListView_d3b3c0::RemoveAtDepth(std::int32_t a_depth, const std::uint32_t& a_id)
{
    const std::uint64_t count = entries.size;
    std::uint64_t       index = FindIndex(a_depth);
    if (index < count) {
        const GPtr<GFxCharacter> held(entries.data[index]);
        if (held->depth == a_depth) {
            unk18 = nullptr;
            const std::uint32_t id = a_id;
            if (id != kAnyId) {
                while (entries.data[index]->resourceID != id) {
                    if (index + 1 >= count || entries.data[index + 1]->depth != a_depth) {
                        return;
                    }
                    ++index;
                }
            }
            Unload_d3bc30(index);
        }
    }
}
