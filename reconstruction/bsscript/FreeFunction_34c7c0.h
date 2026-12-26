// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function34c7c0: GUESS(low)
// kMaxArguments, Function3455a0, Function324370: GUESS(low)
#pragma once

#include "GameFunctions.h"

// The number of numbers one text can take.
constexpr std::int32_t kMaxArguments = 10;

bool Function3455a0(double& a_value, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, bool a_arg8);  // compared callee: 0x3455a0
bool Function324370(const char* a_text);  // compared callee: 0x324370

bool Function34c7c0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_number, std::uint32_t& a_opcodeOffsetPtr, const char* a_text, BSString& a_result);  // compared: 0x34c7c0
