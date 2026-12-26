// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5e4a50 SummonPlacementEffect::SaveGame
// Adapted bodies: none.
// CI hash: 0x5e4a50 ?SaveGame@SummonPlacementEffect@@UEAAXPEAVSummonSaveBuffer@@@Z
#include "SummonPlacementEffect_5e4a50.h"

// Serialize the placement effect state and its animation graph into the save buffer.
void SummonPlacementEffect::SaveGame(SummonSaveBuffer* a_buf)
{
    SummonReferenceEffect::SaveGame(a_buf);
    a_buf->SaveForm(form68, 0u);
    a_buf->SaveDataEndian(&flag98, 1u, 1u, 0u);
    a_buf->SaveDataEndian(pos70, sizeof(pos70), sizeof(float), 0u);
    animGraphHolder.SaveBlock(a_buf);
}
