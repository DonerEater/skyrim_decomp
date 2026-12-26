// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names, looked up and not used; sibling-build symbol names; community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows BGSProcedureWander::Update in the merged unit unmapped/support/BGSProcedureWander_494aa0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x487fb0 BGSProcedureTravel::Slot0C
// CI hash: 0x487fb0 ?Slot0C@BGSProcedureTravel@@UEAAXPEAUTravelContext@@@Z
// Adapted bodies: BGSProcedureTravel::Slot0C, from BGSProcedureWander::Update (unmapped/support/BGSProcedureWander_494aa0.cpp, CC0-1.0)
#include "BGSProcedureTravel_487fb0.h"

// Calls slot 0x09 when there is no destination or slot 0x12 of the destination gives false. When there is a destination for which that
// slot gives true, and the character has a process, runs the step for the character's state (0, 1, or 2 and 3) with the flag of the
// parameter, which is false without one.
void BGSProcedureTravel::Slot0C(TravelContext* a_context)
{
    BGSProcedureTravelExecState* const execState = a_context->execState;
    if (!execState->pDestination || !execState->pDestination->Slot12()) {
        Slot09(a_context);
    }
    if (execState->pDestination && execState->pDestination->Slot12()) {
        void* const                  key = a_context->owner->unk10;
        const TravelParameter* const parameter = parameters.Function45c380(kParameterIndex, key);
        const bool                   flag = parameter ? parameter->IsSet() : false;
        Character* const             character = a_context->owner->character;
        if (character->process) {
            switch (character->Function6af250()) {
            case 0:
                execState->Function488980(a_context, flag);
                break;
            case 1:
                execState->Function4893d0(a_context, flag);
                break;
            case 2:
            case 3:
                execState->Function4899c0(a_context, flag);
                break;
            }
        }
    }
}
