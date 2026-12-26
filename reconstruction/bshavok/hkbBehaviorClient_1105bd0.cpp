// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, its run-time type information and its reflection data; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, whose CheckIndices reports its error in the same way.
// Adapted bodies: the error report, from hkgpConvexHullImpl::CheckIndices in 0x10f36d0 (bshavok/hkgpConvexHull_10f36d0.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0x1105bd0 hkbBehaviorClient_1105bd0::Function1105bd0
// 0x1106b70 hkbBehaviorClient_1105bd0::Function1106b70
// CI hash: 0x1105bd0 ?Function1105bd0@hkbBehaviorClient_1105bd0@@QEAAXPEBVhkbBehaviorInfo_1105bd0@@@Z
// CI hash: 0x1106b70 ?Function1106b70@hkbBehaviorClient_1105bd0@@QEAAXPEBVhkbBehaviorEventsInfo_1105bd0@@@Z
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkbBehaviorClient_1105bd0.h"

// Takes over the new behavior data of a character, forgets what was known of its old behavior, and tells the listeners.
void hkbBehaviorClient_1105bd0::Function1105bd0(const hkbBehaviorInfo_1105bd0* a_info)
{
    hkbClientCharacterState* const character = Function1104fb0(a_info->characterId);
    if (character) {
        character->behaviorData = a_info->data;
        character->behaviorInternalState.Reset();
        character->nodeIdToInternalStateMap->Clear();
        character->elapsedSimulationTime = 0.0f;
        character->activeEventIds._size = 0;
        character->auxiliaryInfo.DestroyElements();
        character->auxiliaryInfo._size = 0;
        character->activeVariableIds._size = 0;
        character->externalEventIds._size = 0;

        for (std::int32_t index = 0; index < listeners._size; ++index) {
            listeners._data[index]->Slot06(this, a_info->characterId, character->instanceName.GetText(), a_info);
            listeners._data[index]->Slot09(this, a_info->characterId, character->instanceName.GetText());
            listeners._data[index]->Slot0C(this, a_info->characterId);
        }
    } else {
        char        text[0x200];
        hkErrStream stream(text, sizeof(text));
        stream << g_text1a97ef0;
        g_hkError->Message(kMessageWarning, kUnknownCharacterId, text, g_sourceFile1a97ec0, 608);
    }
}

// Copies the event numbers into the state of a character and tells the listeners.
void hkbBehaviorClient_1105bd0::Function1106b70(const hkbBehaviorEventsInfo_1105bd0* a_info)
{
    hkbClientCharacterState* const character = Function1104fb0(a_info->characterId);
    if (character) {
        hkArray_1105bd0<std::int16_t>&       events = character->externalEventIds;
        const hkArray_1105bd0<std::int16_t>& newEvents = a_info->externalEventIds;
        // The storage is replaced when it is too small for the new numbers.
        if (events.GetCapacity() < newEvents._size) {
            if ((events._capacityAndFlags & events.kNotOwnedFlag) == 0) {
                hkContainerHeapAllocator::getAllocator().BufFree(events._data, events.GetCapacity() * static_cast<int>(sizeof(std::int16_t)));
            }
            events.AllocateStorage(newEvents._size);
        }
        const std::int32_t newCount = newEvents._size;
        events._size = newCount;
        events.CopyElements(events._data, newEvents._data, newCount);

        for (std::int32_t index = 0; index < listeners._size; ++index) {
            listeners._data[index]->Slot09(this, a_info->characterId, character->instanceName.GetText());
        }
    } else {
        char        text[0x200];
        hkErrStream stream(text, sizeof(text));
        stream << g_text1a97ef0;
        g_hkError->Message(kMessageWarning, kUnknownCharacterId, text, g_sourceFile1a97ec0, 928);
    }
}
