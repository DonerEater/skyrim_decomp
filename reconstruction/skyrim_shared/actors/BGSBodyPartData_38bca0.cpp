// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38bca0 BGSBodyPartData_38bca0::CollectFlaggedParts
// Adapted bodies: none.
#include "BGSBodyPartData_38bca0.h"

// Add every present, flagged part to the front of the given list.
void BGSBodyPartData_38bca0::CollectFlaggedParts(PartList_38bca0* list)
{
    if (!list) {
        return;
    }
    for (std::uint32_t i = 0; i < kPartCount; ++i) {
        BodyPart_38bca0* part = parts[i];
        if (part && part->IsFlagged()) {
            list->PushFront(part);
        }
    }
}
