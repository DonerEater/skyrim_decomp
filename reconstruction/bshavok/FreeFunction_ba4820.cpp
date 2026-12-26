// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba4820 Functionba4820
// Adapted bodies: none.
#include "FreeFunction_ba4820.h"

namespace
{
    // The identifier of the extension that this function looks up.
    constexpr std::int32_t kExtensionId = 1001;
}

// Counts the extension down and, when nothing uses it any more, hands it to the function that presumably removes it.
void Functionba4820(hkpWorld* a_world)
{
    // NOTE: original uses the extension without a null check
    hkpWorldExtension* const extension = Functionb597b0(a_world, kExtensionId);
    if (--extension->attachmentCount == 0)
    {
        Functionb59700(a_world, extension);
    }
}
