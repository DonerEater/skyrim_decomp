// Source exposure: mixed (community declarations; through BSTEventSink.h, community declarations)
// Code origin: declarations after the community header; no function body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEventNotifyControl, ::kContinue, ::kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "declarations/BSTEventSink.h"

// What an event sink answers: go on to the next sink, or stop here.
enum class BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1
};
