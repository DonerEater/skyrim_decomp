// Source exposure: mixed (CrashLogger PDB names; community declarations; the sibling source named below; a sibling body named below, found by the origin check after drafting; the pinned image listing; through BSReadWriteLock.h and ConsoleLog_90f1b0.h, community declarations; through Script_343d00.h and TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// GameFunctions: GUESS(low); a holder for the script command handlers
// GameFunctions::MountActor, ::DismountActor: CRASHLOGGER_PDB(59818@2026.10.24); there in the scope GameFunc::handler
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of SCRIPT_FUNCTION::Execute_t
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared functions use
// Actor::boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Dismount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::kIsAMountBit: GUESS(low); the bit number of the community flag BOOL_FLAGS::kIsAMount
// Actor::Function6abe40, a_mount, TestBit, a_flags, a_bit, Actor::unk0A0, g_format183f2d8, g_format183f300, g_format183f320, mounted, target, rider, mount: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_36a570.h"
#include "Script_343d00.h"

#include <cstddef>
#include <cstdint>

extern const char g_format183f2d8[];
extern const char g_format183f300[];
extern const char g_format183f320[];

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kIsAMountBit = 1;

    bool Function6abe40(Actor* a_mount);  // FreeFunction_45c650.h passes 0 here and declares a number
    bool Dismount();

    std::uint8_t  unk0A0[0x164];  // 0A0
    std::uint32_t boolFlags;      // 204
};
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class GameFunctions
{
public:
    static bool MountActor(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);
    static bool DismountActor(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
