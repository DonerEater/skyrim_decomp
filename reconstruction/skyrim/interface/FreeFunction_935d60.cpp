// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x935d60 ShowItemMessage935d60
// CI hash: 0x935d60 ?ShowItemMessage935d60@@YAXPEAVTESBoundObject_935d60@@I_N1PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_935d60.h"

constexpr std::size_t kMessageSize = 260;

// Without a name of its own the message shows the name of the object. The count is only shown for more than one.
void ShowItemMessage935d60(TESBoundObject_935d60* a_object, std::uint32_t a_count, bool a_added, bool a_playSound, const char* a_name)
{
    if (a_object && a_count != 0) {
        if (!a_name || !*a_name) {
            a_name = a_object->GetFullName();
        }

        char message[kMessageSize];
        if (a_count > 1) {
            Function118990(message, sizeof(message), kFormat1976e90, a_name, a_count, a_added ? g_addedText20abe88 : g_removedText20abea0);
        } else {
            Function118990(message, sizeof(message), kFormat1817260, a_name, a_added ? g_addedText20abe88 : g_removedText20abea0);
        }
        ShowNotification991a30(message, nullptr, true);

        if (a_playSound) {
            g_player3230778->PlayPickUpSound(a_object, a_added, false);
        }
    }
}
