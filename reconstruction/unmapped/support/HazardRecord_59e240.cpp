// Source exposure: mixed (community headers through the included record header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x59e240 HazardRecord_59e240::Function59e240
// CI hash: 0x59e240 ?Function59e240@HazardRecord_59e240@@QEAAXPEAUHazardNode59e240@@@Z
// Adapted bodies: none
#include "HazardRecord_59e240.h"

// Puts a removed node at the front of the record's retired list and scans the list once it holds as many nodes as the queue allows.
void HazardRecord_59e240::Function59e240(HazardNode59e240* a_node)
{
    a_node->next = nullptr;  // NOTE: original clears the link before it sets it
    a_node->next = static_cast<HazardNode59e240*>(retiredList);
    retiredList = a_node;
    ++retiredCount;
    if (retiredCount == static_cast<const HazardQueue59e240*>(owner)->scanLimit) {
        ScanRetired_59ee10();
    }
}
