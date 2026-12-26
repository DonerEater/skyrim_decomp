// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x597320 Owner597320::Request
// CI hash: 0x597320 ?Request@Owner597320@@QEAA_KII@Z
// Adapted bodies: none
#include "Owner597320_597320.h"

// Starts the request that fits the content of this object: one kind when the platform knows its identifier, the other
// kind when it does not.
std::uint64_t Owner597320::Request(std::uint32_t a_first, std::uint32_t a_second)
{
    Content597320* content = FindContent5869a0(this);
    std::uint64_t result = kNoRequest597320;
    if (content) {
        const char* contentID = content->id.c_str();
        if (g_platform31e0138->IsKnown1257a10(contentID)) {
            result = g_requests32049c0->Request5f6640(a_second, name.c_str(), contentID);
        } else {
            result = g_requests32049c0->Request5f4ee0(a_first, name.c_str(), false);
        }
    }
    return result;
}
