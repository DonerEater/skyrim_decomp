// Source exposure: mixed (community declarations; the pinned image listing; declarations of gamebryo/nimain/BSPortalGraph_fda140.h, skyrim/controls/MessageHandler_fdca20.h, gamebryo/nimain/NiTransformData_f70c60.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0xfda140 (reconstruction/gamebryo/nimain/BSPortalGraph_fda140.cpp).
// 0x4d1fe0 Owner4d1fe0::Function4d1fe0
// CI hash: 0x4d1fe0 ?Function4d1fe0@Owner4d1fe0@@QEAA_NAEBV?$NiPointer@VBSMultiBoundRoom@@@@@Z
// Adapted bodies: Owner4d1fe0::Function4d1fe0 removes a room as reconstruction/gamebryo/nimain/BSPortalGraph_fda140.cpp does.
#include "Owner4d1fe0.h"

// Removes the room from the array and says whether it was there.
bool Owner4d1fe0::Function4d1fe0(const NiPointer<BSMultiBoundRoom>& a_room)
{
    const std::uint32_t index = roomArray.Find(a_room._ptr);
    if (index != kNotFound) {
        roomArray.Erase(index, 1);
    }
    return index != kNotFound;
}
