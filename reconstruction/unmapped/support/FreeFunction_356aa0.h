// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; CommonLibSSE-NG, MIT, a community library, for the script parameter names; the pinned image listing; skyrim/papyrus/Faction_a34b50.h, skyrim_shared/actors/PlayerCharacter_74b6a0.h and bsscript/ConsoleFunctions_353760.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// targetActor, targetForm, selfActor, handle, foundActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Function356aa0: GUESS(low); the body is adapted from the file named in the .cpp
// Script, ParseParameters, SCRIPT_PARAMETER, ScriptData, ScriptLocals: from bsscript/ConsoleFunctions_353760.h, labelled there
// a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as other repository units declare them; the MIT line above is for these names only
// kActorType: GUESS(low); name chosen here
// Actor, ActorHandle, ActorRefPtr, AIProcess, ProcessLists, TESFaction, TESObjectREFR, PlayerCharacter, SendAssaultAlarm, IsGuard, formType, currentProcess, Function6f5520, Function77fc80, g_processLists219e570, g_player3230778: from skyrim/papyrus/Faction_a34b50.h, labelled there
// NiPointer: from skyrim/papyrus/Faction_a34b50.h, labelled there
// get: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/ConsoleFunctions_353760.h"
#include "../../skyrim/papyrus/Faction_a34b50.h"
#include "../../skyrim_shared/actors/PlayerCharacter_74b6a0.h"

// Reads an optional actor and faction and, only when the reference is an actor, raises the assault alarm against the player: with neither given, for the reference; else for the given actor when it is not the player; else, with a faction, for an actor found from it. Returns true in every case.
bool Function356aa0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr);
