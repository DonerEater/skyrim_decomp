// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/actors/Character_6a00c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_9_o2.cpp:392
// Adapted bodies: Function789a20, from src/f4staging/f4blk_140f10000_9_o2.cpp (0x140f19450) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner789a20_789a20.h.
// 0x789a20 Owner789a20::Function789a20
// CI hash: 0x789a20 ?Function789a20@Owner789a20@@SAIPEAPEAVActor_789a20@@@Z
#include "Owner789a20_789a20.h"

// Always returns 1. For a character-type object that is not the player, has a process, is neither deleted nor disabled and
// fails both slot tests: when Function6a00c0 and Function69ff80 answer false, the refresh bit is unset and the process value
// is kNoValue, has the process register the actor; then clears the refresh bit.
std::uint32_t Owner789a20::Function789a20(Actor_789a20** a_ref)
{
    Actor_789a20* ref = *a_ref;
    if (!ref) {
        return 1;
    }
    Actor_789a20* actor = ref->AsCharacterType();
    if (actor && static_cast<const void*>(actor) != PlayerCharacter::singleton && actor->currentProcess && !actor->IsDeleted() &&
        !actor->IsDisabled() && !actor->CheckE3() && !actor->Check99(true)) {
        if (!actor->Function6a00c0() && !actor->Function69ff80(PlayerCharacter::singleton)) {
            Process_789a20* process = actor->currentProcess;
            if (!actor->IsRefreshPending() && process->Function7253c0() == kNoValue) {
                process->Function6e7fc0(actor);
            }
        }
        actor->actorFlags &= ~(1u << Actor_789a20::kRefreshBit);
    }
    return 1;
}
