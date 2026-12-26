// Source exposure: mixed (community declarations)
// Code origin: declarations after the community header; no function body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSContainer, BSContainer::ForEachResult, ::kStop, ::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

namespace BSContainer
{
    // What a visitor tells the container that calls it.
    enum class ForEachResult : int
    {
        kStop = 0,
        kContinue = 1
    };
}
