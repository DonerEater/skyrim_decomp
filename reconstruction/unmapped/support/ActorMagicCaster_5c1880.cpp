// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ActorMagicCaster_5c1880::Function5c1880.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5c1880 ActorMagicCaster_5c1880::Function5c1880
// CI hash: 0x5c1880 ?Function5c1880@ActorMagicCaster_5c1880@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:765
// Adapted bodies: ActorMagicCaster_5c1880::Function5c1880, from src/f4staging/f4blk_140c50000_4_o2.cpp (0x140c544a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ActorMagicCaster_5c1880.h"

// When there is a current spell, calls PlayCastingEvent_5c1880 with the caster's actor and casting source and returns its result; otherwise calls Function5cd6b0 and returns false.
bool ActorMagicCaster_5c1880::Function5c1880()
{
    bool bResult = false;
    if (pCurrentSpell != 0) {
        int eSource = eCastingSource;
        bResult = PlayCastingEvent_5c1880(GetCasterAsActor(), eSource);
    } else {
        Function5cd6b0(this);
    }
    return bResult;
}
