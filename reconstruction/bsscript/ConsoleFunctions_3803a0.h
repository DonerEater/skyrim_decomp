// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bsscript/GameFunctions.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_8_o2.cpp:1418
// Adapted bodies: ConsoleFunctions::Function3803a0, from src/f4staging/f4blk_140510000_8_o2.cpp (0x140518e10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// ConsoleFunctions::Function3803a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body adapted from the file named above, the name is chosen here
// ConsoleFunctions, kLayer: GUESS(low); a static container for console command handlers, as in the merged units beside this one; the original owner is unverified
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr: GUESS(low)
// g_20d68f6, g_20d69bc, g_20d69c0, g_20d69c4, g_20d69c8, command, amount, thirdArg, fourthArg, previous: GUESS(low)
// kText_18441f8, kText_1844218, kText_1840898, kText_184089c, kText_1844258, kText_1844290, kText_18442d0, kText_1844308, kText_1844350: GUESS(low)
// kText_1844370, kText_1844390, kText_18443b8, kText_18443e0, kText_1844400, kText_1844438, kText_1844470, kText_18444b0, kText_18444f8: GUESS(low)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script, Script::ParseParameters, TESForm, TESObjectREFR, NiAVObject, ConsoleLog::GetSingleton, TESObjectREFR::Get3D2, TESObjectREFR::objectReference, TESForm::GetFormEditorID, NiAVObject::Function14e81f0: from bsscript/GameFunctions.h, labelled there
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "GameFunctions.h"

extern bool  g_20d68f6;  // guess: the effect is on
extern float g_20d69bc;  // guess: the first scale
extern float g_20d69c0;  // guess: the second scale
extern float g_20d69c4;  // guess: the luminance scale
extern float g_20d69c8;  // guess: the largest luminance

extern const char kText_18441f8[];
extern const char kText_1844218[];
extern const char kText_1840898[];
extern const char kText_184089c[];
extern const char kText_1844258[];
extern const char kText_1844290[];
extern const char kText_18442d0[];
extern const char kText_1844308[];
extern const char kText_1844350[];
extern const char kText_1844370[];
extern const char kText_1844390[];
extern const char kText_18443b8[];
extern const char kText_18443e0[];
extern const char kText_1844400[];
extern const char kText_1844438[];
extern const char kText_1844470[];
extern const char kText_18444b0[];
extern const char kText_18444f8[];

class ConsoleFunctions
{
public:
    static bool Function3803a0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3803a0
};
