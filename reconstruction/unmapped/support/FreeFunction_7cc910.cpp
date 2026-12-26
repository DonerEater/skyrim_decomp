// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim/magic/ActorMagicCaster.h labelled there; skyrim/ai/ActorProcess_700020.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function7cc910.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7cc910 Function7cc910
// CI hash: 0x7cc910 ?Function7cc910@@YA_NPEAXPEAVObject_7cc910@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_b_o2.cpp:932
// Adapted bodies: Function7cc910, from src/f4staging/f4blk_140f60000_b_o2.cpp (0x140f6b630) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_7cc910.h"

// Asks slot 5C for caster 2 and casts when its state is 1; returns true only when the process is set and the caster then has a spell, after setting the voice state to 2.
bool Function7cc910(void* apArg1, Object_7cc910* apArg2)
{
    bool cast = false;
    ActorMagicCaster* caster = apArg2->Unk_5C(2);
    if (caster != nullptr) {
        bool hasSpell = false;
        if (caster->castState == 1) {
            caster->Cast();
            hasSpell = caster->currentSpell != nullptr;
        }
        cast = hasSpell;
    }
    if (apArg2->pointerF8 != nullptr) {
        if (cast) {
            apArg2->pointerF8->SetVoiceState(static_cast<VOICE_STATE>(2));
        }
        return cast;
    }
    return false;
}
