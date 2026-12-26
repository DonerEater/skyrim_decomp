// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1028
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:993 (DataItem::GetArrowIndex)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1013 (GetCurrent3D)
// Adapted bodies: ExtraAttachedArrows3D::DataItem::SaveGame, ExtraAttachedArrows3D::DataItem::GetArrowIndex and GetCurrent3D, after the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18a9c0 ExtraAttachedArrows3D::DataItem::SaveGame
#include "ExtraAttachedArrows3D_18a9c0.h"

// Saves one attached arrow: its projectile, the body part it hangs on, its age and its place there.
void ExtraAttachedArrows3D::DataItem::SaveGame(BGSSaveFormBuffer* a_buffer) const
{
    a_buffer->SaveFormID(source, 0);
    if (source) {
        std::uint16_t index;
        bool          valid = false;
        if (arrow3D._ptr) {
            NiAVObject* const root = GetCurrent3D(a_buffer->GetActor());
            valid = GetArrowIndex(root, index);
        }
        if (!valid) {
            index = kNoIndex;
        }
        a_buffer->SaveDataEndian(&index, sizeof(index), sizeof(index), 0);
        if (valid) {
            const std::uint32_t elapsed = static_cast<std::uint32_t>(GetTickCount() - timeStamp);
            a_buffer->SaveDataEndian(&elapsed, sizeof(elapsed), sizeof(elapsed), 0);
            a_buffer->SaveDataEndian(&arrow3D._ptr->local.translate, sizeof(NiPoint3), sizeof(float), 0);
            a_buffer->SaveData(&arrow3D._ptr->local.rotate, sizeof(NiMatrix3), 0);
            const float scale = arrow3D._ptr->local.scale;
            a_buffer->SaveDataEndian(&scale, sizeof(scale), sizeof(scale), 0);
        }
    }
}
