// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1ea3a0 TESLeveledList_1ea3a0::SaveAddedEntries
// Adapted bodies: none.
#include "TESLeveledList_1ea3a0.h"

// When the top change flag is set, writes the added entries: their number, then each form, level and count.
void TESLeveledList_1ea3a0::SaveAddedEntries(SaveBuffer_1ea3a0* a_buffer)
{
    if (a_buffer->header.changeFlags & 0x80000000) {
        a_buffer->Write_639f00(&addedCount, 1, 1, 0);
        for (std::uint32_t i = 0; i < addedCount; ++i) {
            a_buffer->SaveForm_639b00(addedEntries[i]->form, 0);
            a_buffer->Write_639f00(&addedEntries[i]->level, 2, 2, 0);
            a_buffer->Write_639f00(&addedEntries[i]->count, 2, 2, 0);
        }
    }
}
