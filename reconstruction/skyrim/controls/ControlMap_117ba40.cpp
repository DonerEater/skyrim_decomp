// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: written from the pinned image listing; the step for one binding follows KeyMappingCollector::Function9a8880 of skyrim/interface/KeyMappingCollector_9a8880.h; names as labelled in the header
// Adapted bodies: ControlMap::Function117ba40 follows KeyMappingCollector::Function9a8880 of skyrim/interface/KeyMappingCollector_9a8880.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// mappings, mapping, entry, buttonID, buttonName, object, memberValue, buttonValue: GUESS(low)
// 0x117ba40 ControlMap::Function117ba40
// CI hash: 0x117ba40 ?Function117ba40@ControlMap@@QEBAXAEBVKeyMappingCollector@@@Z
#include "ControlMap_117ba40.h"

// Appends an object with two members to the script array of the collector for every binding of normal play that can be
// changed and whose button has a name on the device: the event and the name of the button.
void ControlMap::Function117ba40(const KeyMappingCollector& a_collector) const
{
    BSTArray<UserEventMapping, BSTArrayHeapAllocator>& mappings = controlMap[kGameplay]->deviceMappings[a_collector.device];
    for (auto mapping = mappings.Begin(); mapping != mappings.End(); ++mapping) {
        const UserEventMapping& entry = *mapping;
        if (entry.remappable) {
            const std::uint32_t buttonID = entry.inputKey;
            BSFixedString buttonName;
            g_inputDeviceManager3204b30->GetButtonNameFromID(a_collector.device, buttonID, buttonName);
            if (buttonName.HasValue()) {
                GFxValue object;
                GFxValue memberValue;
                a_collector.movieView->CreateObject(&object);
                memberValue = entry.eventID;
                object.SetMember(g_string1a9c3d0, memberValue);
                // NOTE: original asks for the name of the button a second time
                g_inputDeviceManager3204b30->GetButtonNameFromID(a_collector.device, buttonID, buttonName);
                GFxValue buttonValue;
                buttonValue = buttonName.value;
                object.SetMember(g_string1988e70, buttonValue);
                a_collector.entries->PushBack(object);
            }
        }
    }
}
