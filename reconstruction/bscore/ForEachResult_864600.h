// Source exposure: community-headers (community declarations).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BSContainer.h
#pragma once

namespace BSContainer
{
    // What a step of a walk answers.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}
