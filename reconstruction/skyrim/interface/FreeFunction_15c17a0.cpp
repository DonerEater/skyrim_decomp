// Source exposure: mixed (the pinned image listing; its run-time type information; sibling game-code names and body, community headers and CommonLibSSE-NG bodies through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c17a0 SendHostEvent
// CI hash: 0x15c17a0 ?SendHostEvent@@YAXIV?$vector@PEAVCreationInfo@@V?$allocator@PEAVCreationInfo@@@std@@@std@@@Z
// Adapted bodies: none
#include "FreeFunction_15c17a0.h"

// Gives the host the event with the identifier of every piece of content, if the host has set a callback.
void SendHostEvent(std::uint32_t a_event, std::vector<CreationInfo*> a_contents)
{
    std::vector<HostValue> values;
    for (std::size_t i = 0; i < a_contents.size(); ++i) {
        HostValue value(a_contents[i]->contentId.c_str());
        values.push_back(value);
    }
    if (g_hostCallback) {
        g_hostCallback(a_event, values);
    }
}
