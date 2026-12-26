// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34fef0 GameFunctions::SetEssential
// Adapted bodies: none
#include "GameFunctions_34fef0.h"

// Sets or clears the essential flag of the base actor given; setting it clears the protected flag first. In
// console mode the new state is printed.
bool GameFunctions::SetEssential(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                 double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    TESNPC*      base = nullptr;
    std::int32_t essential = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &base, &essential)) {
        return false;
    }
    if (base) {
        const bool        isEssential = essential > 0;
        TESActorBaseData& data = base->actorBaseData;
        if (isEssential) {
            data.SetActorBaseFlag(TESActorBaseData::kProtected, false, true);
        }
        data.SetActorBaseFlag(TESActorBaseData::kEssential, isEssential, true);
        if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183e470, base->GetFormEditorID(), isEssential ? g_text183e450 : g_text183e460);
        }
    }
    return true;
}
