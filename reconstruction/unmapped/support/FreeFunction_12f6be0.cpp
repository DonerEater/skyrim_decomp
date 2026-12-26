// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the merged headers ServiceRequest.h and Holder1305700.h, which state their own sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from FreeFunction_12f67d0 in unmapped/support of the merged pull request 4108 at 37670cbba4 (same contributor, CC0-1.0); kinds, settings and callees are checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12f6be0 Function12f6be0
// 0x12f7100 Function12f7100
// options: GUESS(low)
// Adapted bodies: both functions and the stand-ins in the header, from FreeFunction_12f67d0.h and .cpp of pull request 4108 at 37670cbba4 (same contributor, CC0-1.0)
#include "FreeFunction_12f6be0.h"

// Starts a request of kind 1 with the setting unk08 at 1.
Request12f5e40 Function12f6be0(Element1305700* a_element, Callback12f6be0* a_callback)
{
    Options12f6be0 options;
    options.unk08 = 1;
    return Function12f5e40(kKind1, a_element, &options, Time12f6be0::Now(), a_callback);
}

// Starts a request of kind 4 with both settings given by the caller.
Request12f5e40 Function12f7100(Element1305700* a_element, std::uint64_t a_unk08, std::uint64_t a_unk00,
    Callback12f6be0* a_callback)
{
    Options12f6be0 options;
    options.unk08 = a_unk08;
    options.unk00 = a_unk00;
    return Function12f5e40(kKind4, a_element, &options, Time12f6be0::Now(), a_callback);
}
