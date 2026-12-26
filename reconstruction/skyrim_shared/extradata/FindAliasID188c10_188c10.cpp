// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x188c10 FindAliasID188c10::Visit
// Adapted bodies: none
#include "FindAliasID188c10_188c10.h"

// Stores the alias number of an instance of the sought quest; continues while no number is stored.
BSContainer::ForEachResult FindAliasID188c10::Visit(const BGSRefAliasInstanceData* a_instance)
{
    if (a_instance && a_instance->quest == sought) {
        foundID = a_instance->alias->aliasID;
    }
    return foundID == kNoAlias ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
}
