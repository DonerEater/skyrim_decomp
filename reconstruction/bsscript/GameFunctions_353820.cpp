// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_7_o2.cpp:332
// 0x353820 GameFunctions::SexChange
// GameFunctions::SexChange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of the body follow the sibling body named above (CC0-1.0); the calls, offsets and types are read from the pinned image listing; through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSScrapArray clear from include/RE/B/BSTArray.h:518.
#include "GameFunctions_353820.h"

// Changes the sex of the actor, or of the player when the reference is no actor: to the sex given, or to the
// other one when none is given. When asked to, it also resets the player's head parts to the first one the race
// offers, then rebuilds the actor's 3D.
bool GameFunctions::SexChange(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    SEX          sex = SEX::kNone;
    std::int32_t resetHead = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &sex, &resetHead)) {
        return false;
    }
    Actor* actor = g_player3230778;
    if (a_thisObj && AsActor(a_thisObj)) {
        actor = static_cast<Actor*>(a_thisObj);
    }
    if (actor && static_cast<SEX>(actor->Function675bc0()) != sex) {
        TESNPC* const npc = static_cast<TESNPC*>(actor->objectReference);
        SEX           newSex = SEX::kMale;
        if (NiAVObject* const root = actor->Get3D2()) {
            // NOTE: the original asks for the node and does nothing with it.
            root->AsNode();
        }
        if (sex == SEX::kNone) {
            if (static_cast<SEX>(actor->Function675bc0()) == SEX::kMale) {
                newSex = SEX::kFemale;
            }
        } else if (sex == SEX::kFemale) {
            newSex = SEX::kFemale;
        }
        npc->actorBaseData.SetActorBaseFlag(TESActorBaseData::kFemale, newSex == SEX::kFemale, true);
        if (actor == g_31df300 && resetHead) {
            BSScrapArray<BGSHeadPart*> headParts;
            TESRace* const             race = npc->race;
            race->Function3c6420(npc->IsFemale(), headParts);
            // NOTE: the original does not check that there is a head part.
            npc->Function3bdfc0(headParts.front());
        }
        if (actor->currentProcess) {
            actor->currentProcess->Set3DUpdateFlag(kUpdateFlag20);
        }
        actor->DoReset3D(false);
    }
    return true;
}
