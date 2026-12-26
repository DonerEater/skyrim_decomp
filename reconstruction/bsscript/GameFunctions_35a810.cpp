// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp and fnv_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_e_f4.cpp:162
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscriptfunctions.cpp:34109
// 0x35a810 GameFunctions::StopWaiting
// GameFunctions::StopWaiting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the steps of the body
// Adapted bodies: the steps of the body follow the sibling bodies named above (CC0-1.0); the calls, offsets and types are read from the pinned image listing; through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): Setting::GetSInt from src/RE/S/Setting.cpp:66.
#include "GameFunctions_35a810.h"

// Ends the waiting of the actor's package when the package is the one given. An escort goes on with its
// procedure; a follower of the player only does so when it is a known follower or when the player's follower
// limit allows it.
bool GameFunctions::StopWaiting(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    TESPackage* package = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &package)) {
        return false;
    }
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor && package) {
        if (actor->Function67f680() == package || actor->extraList.GetPackage() == package) {
            if (package->packData.packType == PACKAGE_PROCEDURE_TYPE::kEscort) {
                package->Function496f30(false);
                actor->currentProcess->SetProcedureIndexRunning(kEscortProcedureIndex);
            } else if (package->packData.packType == PACKAGE_PROCEDURE_TYPE::kAccompany ||
                       package->packData.packType == PACKAGE_PROCEDURE_TYPE::kFollow) {
                const RefrSmartPointer target(actor->currentProcess->GetTarget());
                Actor* const           targetActor = AsActor(target.get());
                if (targetActor != g_player3230778 || g_player3230778->Function755560(actor) ||
                    g_player3230778->Function7553e0() <= g_209fdc8.GetSInt()) {
                    package->Function496f30(false);
                }
            }
        }
    }
    return true;
}
