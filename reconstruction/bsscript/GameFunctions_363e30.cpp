// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x363e30 GameFunctions::PlaceLeveledActorAtMe
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): TESObjectCELL::IsInteriorCell from src/RE/T/TESObjectCELL.cpp:140.
#include "GameFunctions_363e30.h"

// Makes an actor from the leveled base actor given, sets its level modifier and encounter zone, and places it
// where the reference, or the marker its extra data names, stands. The result is the new actor.
bool GameFunctions::PlaceLeveledActorAtMe(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                          TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                          ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    TESForm*          form = nullptr;
    std::int32_t      modifier = kNoLevelModifier;
    BGSEncounterZone* zone = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &form, &modifier, &zone)) {
        return false;
    }
    TESNPC* const npc = form && form->formType == FormType::kNPC ? static_cast<TESNPC*>(form) : nullptr;
    if (npc && a_thisObj) {
        Character* const actor = new Character();
        if (actor) {
            if (zone) {
                actor->Function300b60(zone);
            }
            actor->extraList.Function1693e0(modifier);
            actor->AddChange(kLeveledActorChanged);
            actor->SetParentCell(a_thisObj->parentCell);
            actor->SetObjectReference(npc);
            if (npc->actorBaseData.HasLeveledTemplate()) {
                npc->actorBaseData.Function1dcba0(actor, nullptr);
            }
            RefrSmartPointer marker(a_thisObj->extraList.GetReferenceHandle());
            if (!marker) {
                // The handle's smart pointer keeps a plain counted pointer, which takes the reference itself.
                static_cast<NiPointer<TESObjectREFR>&>(marker) = a_thisObj;
            }
            TESObjectCELL* cell = marker->parentCell;
            if (cell && !cell->IsInteriorCell()) {
                cell = nullptr;
            }
            g_dataHandler219ded8->CreateReferenceAtLocation(actor->objectReference, marker->location, marker->angle, cell,
                                                            marker->GetWorldSpace(), actor, nullptr, nullptr, false, true);
            actor->formFlags &= ~kRecordFlag21;
            const std::uint32_t formID = actor->formID;
            SetFormResult345810(formID, a_result);
        }
    }
    return true;
}
