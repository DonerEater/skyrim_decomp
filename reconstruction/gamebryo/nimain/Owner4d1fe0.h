// Source exposure: mixed (community declarations; the pinned image listing; declarations of gamebryo/nimain/BSPortalGraph_fda140.h, skyrim/controls/MessageHandler_fdca20.h, gamebryo/nimain/NiTransformData_f70c60.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0xfda140 (reconstruction/gamebryo/nimain/BSPortalGraph_fda140.cpp).
// Owner4d1fe0, Function4d1fe0, roomArray, a_room, index: GUESS(low)
// Adapted bodies: Owner4d1fe0::Function4d1fe0 removes a room as reconstruction/gamebryo/nimain/BSPortalGraph_fda140.cpp does.
// BSMultiBoundRoom: from gamebryo/nimain/BSPortalGraph_fda140.h, labelled there
// BSTArray, BSTArrayHeapAllocator, Find, kNotFound, Erase: from skyrim/controls/MessageHandler_fdca20.h, labelled there
// NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; from gamebryo/nimain/NiTransformData_f70c60.h, labelled there
#pragma once

#include "BSPortalGraph_fda140.h"

// An array of rooms kept by an object whose class is not known.
class Owner4d1fe0
{
public:
    // Removes the room from the array and says whether it was there.
    bool Function4d1fe0(const NiPointer<BSMultiBoundRoom>& a_room);  // compared: 0x4d1fe0

    BSTArray<NiPointer<BSMultiBoundRoom>, BSTArrayHeapAllocator> roomArray;  // 00
};
