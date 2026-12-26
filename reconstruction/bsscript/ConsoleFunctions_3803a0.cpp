// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bsscript/GameFunctions.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_8_o2.cpp:1418
// Adapted bodies: ConsoleFunctions::Function3803a0, from src/f4staging/f4blk_140510000_8_o2.cpp (0x140518e10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0x3803a0 ConsoleFunctions::Function3803a0
// CI hash: 0x3803a0 ?Function3803a0@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Labels: ConsoleFunctions_3803a0.h.
#include "ConsoleFunctions_3803a0.h"

#include <cstdlib>
#include <cstring>

// The console command that controls one rendering effect (guess). Without a word it prints the help and the current values;
// the words switch the effect, put it on the chosen reference or take it off, or set one of its four values.
bool ConsoleFunctions::Function3803a0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    constexpr std::uint32_t kLayer = 40;

    char command[512], amount[512], thirdArg[512], fourthArg[512];
    command[0] = amount[0] = thirdArg[0] = fourthArg[0] = 0;
    if (a_paramInfo && !Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                                a_scriptObj, a_locals, command, amount, thirdArg, fourthArg)) {
        return false;
    }
    if (!a_paramInfo || !command[0]) {
        ConsoleLog::GetSingleton()->Function90f1b0(kText_18441f8);
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844218, g_20d68f6 ? kText_1840898 : kText_184089c);
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844258);
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844290);
        ConsoleLog::GetSingleton()->Function90f1b0(kText_18442d0, g_20d69bc);
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844308, g_20d69c0);
    // The nine command words are literals because the code compares their characters in place. A form with extern texts was
    // tried and did not match. The project approved nine for this function (docs/authorizations.md, #5173).
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "toggle") == 0) {
        g_20d68f6 = !g_20d68f6;
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844350, g_20d68f6 ? kText_1840898 : kText_184089c);
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "on") == 0) {
        g_20d68f6 = true;
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844370);
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "off") == 0) {
        g_20d68f6 = false;
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844390);
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "apply") == 0) {
        // NOTE: original asks the reference for its scene object twice, once to test it and once to use it, here and below.
        if (a_thisObj && a_thisObj->Get3D2()) {
            a_thisObj->Get3D2()->Function14e81f0(kLayer, true, false);
            ConsoleLog::GetSingleton()->Function90f1b0(kText_18443b8, a_thisObj->GetFormEditorID(), a_thisObj->objectReference->GetFormEditorID());
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(kText_18443e0);
        }
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "remove") == 0) {
        if (a_thisObj && a_thisObj->Get3D2()) {
            a_thisObj->Get3D2()->Function14e81f0(kLayer, false, false);
            ConsoleLog::GetSingleton()->Function90f1b0(kText_1844400, a_thisObj->GetFormEditorID(), a_thisObj->objectReference->GetFormEditorID());
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(kText_18443e0);
        }
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "prim") == 0) {
        float previous = g_20d69bc;
        g_20d69bc = static_cast<float>(atof(amount));
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844438, previous, g_20d69bc);
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "sec") == 0) {
        float previous = g_20d69c0;
        g_20d69c0 = static_cast<float>(atof(amount));
        ConsoleLog::GetSingleton()->Function90f1b0(kText_1844470, previous, g_20d69c0);
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "lum") == 0) {
        float previous = g_20d69c4;
        g_20d69c4 = static_cast<float>(atof(amount));
        ConsoleLog::GetSingleton()->Function90f1b0(kText_18444b0, previous, g_20d69c4);
    // literal: OBSERVED; compared inline
    } else if (std::strcmp(command, "maxlum") == 0) {
        float previous = g_20d69c8;
        g_20d69c8 = static_cast<float>(atof(amount));
        ConsoleLog::GetSingleton()->Function90f1b0(kText_18444f8, previous, g_20d69c8);
    }
    return true;
}
