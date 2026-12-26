// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ebf30 DialogueResponses_5ebf30::FirstResponse
// CI hash: 0x5ebf30 ?FirstResponse@DialogueResponses_5ebf30@@QEAA_NXZ
// Adapted bodies: none.
#include "DialogueResponses_5ebf30.h"

// Goes back to the first response and reports whether there is one.
bool DialogueResponses_5ebf30::FirstResponse()
{
    currentResponse = &responses;
    return currentResponse->item != nullptr;
}
