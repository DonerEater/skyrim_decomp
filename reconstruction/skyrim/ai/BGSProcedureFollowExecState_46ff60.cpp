// Source exposure: mixed (community declarations; permitted sibling game code through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the load steps follow skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0 (open pull request 4687 at commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the test of the two limits has no unordered-result check, which matches only under the fast floating-point recipe.
// 0x46ff60 BGSProcedureFollowExecState::LoadGame
// CI hash: 0x46ff60 ?LoadGame@BGSProcedureFollowExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: the load steps, from BGSProcedureDialogueActivateExecState::LoadGame (skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0.cpp, open pull request 4687 at commit bab1302e4c, same contributor, MIT)
#include "BGSProcedureFollowExecState_46ff60.h"

// Reads the target, the three locations, each only where the save has it, three values, the path request and five
// flags, then puts the two limits in order.
void BGSProcedureFollowExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void*)
{
    bool hasFirst = false;
    bool hasSecond = false;
    bool hasThird = false;
    targetHandle = HandleOf(ReadFormAs<TESObjectREFR>(a_buffer));
    LoadValue(a_buffer, hasFirst);
    if (hasFirst) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        location10 = location;
    }
    LoadValue(a_buffer, hasSecond);
    if (hasSecond) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        location18 = location;
    }
    LoadValue(a_buffer, hasThird);
    if (hasThird) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        location20 = location;
    }
    LoadValue(a_buffer, unk30);
    LoadValue(a_buffer, low34);
    LoadValue(a_buffer, high38);
    PathingStreamLoadGame             stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> request;
    ReadRequest(stream, request);
    pathRequest = request;
    LoadValue(a_buffer, unk3C);
    LoadValue(a_buffer, unk3D);
    LoadValue(a_buffer, unk3E);
    LoadValue(a_buffer, unk3F);
    LoadValue(a_buffer, unk40);
    if (high38 < low34) {
        const float larger = low34;
        low34 = high38;
        high38 = larger;
    }
}
