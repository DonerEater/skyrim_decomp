// Source exposure: mixed (the pinned image listing; its run-time type information; sibling game-code names and body, community headers and CommonLibSSE-NG bodies through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15cff60 CreationsRequest::MakeId
// CI hash: 0x15cff60 ?MakeId@CreationsRequest@@SAHXZ
// Adapted bodies: none
#include "CreationsRequest_15cff60.h"

#include <cstdlib>

// Starts at a random number and counts up until no request has the number.
std::int32_t CreationsRequest::MakeId()
{
    std::int32_t id = rand() % kMadeIds;
    while (FindById(id)) {
        ++id;
    }
    return id;
}
