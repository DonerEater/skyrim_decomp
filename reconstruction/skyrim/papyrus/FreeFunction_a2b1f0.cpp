// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa2b1f0 IncrementSkillFromPapyrus
// CI hash: 0xa2b1f0 ?IncrementSkillFromPapyrus@@YAXAEBVBSFixedString@@IPEAVIVirtualMachine@BSScript@@I@Z
// Adapted bodies: none.
#include "FreeFunction_a2b1f0.h"

// Raises the named skill of the player. For a name that isn't a skill it reports an error on the script stack.
void IncrementSkillFromPapyrus(const BSFixedString& a_skillName, std::uint32_t a_count, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId)
{
    const std::int32_t skill = Function443320(a_skillName.value);
    if (!IsSkill(skill)) {
        char message[kMessageCapacity];
        Function118990(message, sizeof(message), kFormat199f678, a_skillName.value);
        a_vm->TraceStack(message, a_stackId, kSeverityError);
        return;
    }
    g_player3230778->IncrementSkill(skill, a_count);
}
