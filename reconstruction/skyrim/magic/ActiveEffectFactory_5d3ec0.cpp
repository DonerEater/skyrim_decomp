// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d3ec0 ActiveEffectFactory::ReportAddTargetFailure
// CI hash: 0x5d3ec0 ?ReportAddTargetFailure@ActiveEffectFactory@@SAXAEBUCheckTargetArgs@1@@Z
#include "ActiveEffectFactory_5d3ec0.h"

// Tells the player that the target of the spell was too powerful for it.
void ActiveEffectFactory::ReportAddTargetFailure(const CheckTargetArgs& a_args)
{
    if (a_args.caster && a_args.caster == g_actor31df300) {
        char message[1024];
        message[0] = 0;
        if (a_args.failReason == CheckTargetArgs::FailReason::kTargetTooPowerful && a_args.target) {
            const TESObjectREFR* const target = a_args.target->GetTargetStatsObject();
            if (target && a_args.spell && a_args.spell->GetFullNameLength() != 0) {
                const char* const format = g_targetTooPowerfulText_20af8f0;
                const char* const spellName = a_args.spell->GetFullName();
                FormatString_118990(message, sizeof(message), format, target->GetReferenceName(), spellName);
            }
            if (message[0]) {
                ShowHUDMessage_991a30(message, nullptr, true);
            }
        }
    }
}
