// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35a220 GameFunctions::TeachWord
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSTArray empty, begin and end from include/RE/B/BSTArray.h:39, :489 and :493.
#include "GameFunctions_35a220.h"

// Marks the word as known and teaches the player the first shout that uses it. In console mode the shout and the
// word are printed.
bool GameFunctions::TeachWord(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    TESWordOfPower* word = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &word) || !word) {
        return true;
    }
    word->SetFlagBit6(true);
    ShoutLearner learner = { word, false, Script_tls_0x600 };
    g_dataHandler219ded8->shouts.ForEach(learner);
    Function73e600(learner.learned);
    if (Script_tls_0x600) {
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format183e3e8, word->GetFullName());
    }
    return true;
}
