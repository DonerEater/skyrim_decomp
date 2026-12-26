// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; sibling source, through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// 0x814520 CombatCoverSearch_814520::LoadGame
// Adapted bodies: none.
#include "CombatCoverSearch_814520.h"

// Restores the search from a save; the last saved object is read and then let go.
void CombatCoverSearch_814520::LoadGame(BGSLoadGameBuffer* a_buf)
{
    LoadBase_854f90(a_buf);
    unk10.Load_813f00(a_buf);
    unk68 = LoadCombatObject_855090(a_buf);
    a_buf->LoadDataEndian(&unk70, sizeof(unk70), 4);
    a_buf->LoadDataEndian(unk74, sizeof(unk74), 4);
    NiPointer<NiRefObject> discarded;
    discarded = LoadCombatObject_855090(a_buf);
}
