// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h builds on NullCheckedLogForwarders.h, which took function boundaries from CrashLogger PDB data).
// Code origin: written from the pinned image listing; the texts are those of the merged unmapped/support/ServiceRequest.h, and the pair of a header name and a value follows TextPair1293bc0.h in unmapped/support of open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x13766b0 Function13766b0
// CI hash: 0x13766b0 ?Function13766b0@@YAPEAUTextPair13766b0@@PEBU1@0PEAU1@@Z
// Adapted bodies: TextPair13766b0, the members from TextPair1293bc0 in unmapped/support/TextPair1293bc0.h of open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0)
#include "FreeFunction_13766b0.h"

#include <algorithm>

// Copies a range of pairs over existing ones, first to last, and returns the end of the copies.
TextPair13766b0* Function13766b0(const TextPair13766b0* a_first, const TextPair13766b0* a_last, TextPair13766b0* a_dest)
{
    return std::copy(a_first, a_last, a_dest);
}
