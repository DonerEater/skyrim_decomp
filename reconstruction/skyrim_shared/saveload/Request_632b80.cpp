// Source exposure: mixed (class names from the run-time type information of the image; community declarations; the pinned image listing).
// Code origin: adapted from the matched deleting destructor 0x632bc0 (reconstruction/unmapped/support/Obj632bc0.h): the flag test and the two calls; class layout from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x632b80 bgs::saveload::Request::~Request
// CI hash: 0x632b80 ??1Request@saveload@bgs@@UEAA@XZ
// Adapted bodies: the destructor, from the matched 0x632bc0 (reconstruction/unmapped/support/Obj632bc0.h, CC0-1.0)
#include "Request_632b80.h"

// Calls the system utility when the request carries the flag; what the call does there is not established.
bgs::saveload::Request::~Request()
{
    if ((unk0C & kFlag40000000) != 0) {
        BSWin32SystemUtility::GetProcessUtility()->Function1599530();
    }
}
