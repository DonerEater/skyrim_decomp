// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe63ac0 Recorde63ac0::Recorde63ac0
// CI hash: 0xe63ac0 ??0Recorde63ac0@@QEAA@XZ
// Adapted bodies: none
#include "Recorde63ac0_e63ac0.h"

// Sets three fields to -1 and the others to zero, except unk14, which it leaves as it is.
Recorde63ac0::Recorde63ac0() :
    unk18(0),
    unk20(0),
    unk28(0),
    unk30(0),
    unk38(0)
{
    // guess: the members above have initializers of their own, and these are set by a step that also resets a used record
    header.Set(0, kNoIndexe63ac0, kNoIndexe63ac0, kNoIndexe63ac0);
    value10 = 0;
}
