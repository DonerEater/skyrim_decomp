// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3db2e0 FindTopic3db2e0::Visit
// Adapted bodies: none
#include "FindTopic3db2e0_3db2e0.h"

// Sets isFound when the topic has the sought subtype and, if a branch is given, belongs to it;
// continues while nothing was found.
BSContainer::ForEachResult FindTopic3db2e0::Visit(const TESTopic* a_topic)
{
    if ((!soughtBranch || a_topic->ownerBranch == soughtBranch) && a_topic->data.subtype == soughtSubtype) {
        isFound = true;
    }
    return isFound ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
}
