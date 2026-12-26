// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Recipe reason: Havok is built without exceptions; the image has no cleanup data for the stream object.
// 0x10c75a0 Function10c75a0
// CI hash: 0x10c75a0 ?Function10c75a0@@YA_NPEBVhkpConstraintInstance@@_N@Z
// Adapted bodies: none
// kMessageWarning, kUnsupportedTypeId, kUnsupportedTypeLine, buffer, stream: GUESS(low)
#include "FreeFunction_10c75a0.h"

namespace
{
    constexpr std::int32_t kMessageWarning = 1;
    constexpr std::int32_t kUnsupportedTypeId = 0xABBABF3B;
    constexpr std::int32_t kUnsupportedTypeLine = 128;
}

// Tells whether a ragdoll can use this kind of constraint; warns about an unsupported kind when asked to.
bool Function10c75a0(const hkpConstraintInstance* a_constraint, bool a_reportErrors)
{
    switch (a_constraint->data->GetType()) {
    default:
        if (a_reportErrors) {
            char buffer[512];
            hkErrStream stream(buffer, sizeof(buffer));
            stream << g_text1a92300;
            g_hkError->Message(kMessageWarning, kUnsupportedTypeId, buffer, g_text1a92330, kUnsupportedTypeLine);
        }
        return false;
    case 0:
    case 1:
    case 2:
    case 6:
    case 7:
    case 8:
        return true;
    }
}
