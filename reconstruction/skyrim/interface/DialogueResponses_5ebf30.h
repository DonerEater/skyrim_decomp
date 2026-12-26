// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueResponses_5ebf30: STANDIN GUESS(low); a view that adds one function to the merged DialogueResponses_5ebf50
// DialogueResponses_5ebf30::FirstResponse: GUESS(low); named after what it does, next to the merged NextResponse
// DialogueResponses_5ebf50, responses, currentResponse: from skyrim/interface/DialogueResponses_5ebf50.h, labelled there
#pragma once

#include "DialogueResponses_5ebf50.h"

// The merged DialogueResponses_5ebf50 holds the list and the cursor but does not declare this function.
class DialogueResponses_5ebf30 : public DialogueResponses_5ebf50
{
public:
    bool FirstResponse();  // compared: 0x5ebf30
};
