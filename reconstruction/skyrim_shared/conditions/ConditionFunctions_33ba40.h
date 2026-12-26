// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetRefTypeDeadCount: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// BGSLocation: STANDIN GUESS(low); the location the condition is given, a guess from its name after the CommonLibSSE-NG class; only the call and the parent are declared
// BGSLocation::parentLoc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocation::unk00: GUESS(low)
// BGSLocationRefType: GUESS(low); the location reference type the condition is given, a guess from its name after the CommonLibSSE-NG class; only declared
// BGSLocation::Function29a870, a_refType, a_value3, a_dead, a_value5, a_value6, a_value7: GUESS(low); counts the references of the type in the location; the dead flag picks dead or living ones, a guess from the two callers
// a_param1, a_param2, a_result, count, kDeadRefs: GUESS(low)
// g_format1838b58: GUESS(low); the format the count is printed with
// TESObjectREFR, ConsoleLog, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class BGSLocationRefType;

class BGSLocation
{
public:
    std::uint32_t Function29a870(BGSLocationRefType* a_refType, std::uint32_t a_value3, bool a_dead, void* a_value5, bool a_value6,
                                 std::uint32_t a_value7);  // compared callee: 0x29a870

    std::uint8_t unk00[0x48];  // 00
    BGSLocation* parentLoc;    // 48
};
static_assert(offsetof(BGSLocation, parentLoc) == 0x48, "BGSLocation::parentLoc offset");

extern const char g_format1838b58[];

class ConditionFunctions
{
public:
    static bool GetRefTypeDeadCount(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result);
};
