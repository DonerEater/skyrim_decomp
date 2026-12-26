// Source exposure: mixed (binary-analysis of the pinned image listing; sibling source through the included bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; the scope around the calls has the shape of QueuedPromoteLocationReferencesTask_29dff0.
// SPDX-License-Identifier: CC0-1.0
// 0x14dce80 Owner14dce80::SetFirstPairSize
// CI hash: 0x14dce80 ?SetFirstPairSize@Owner14dce80@@QEAAXI@Z
// Adapted bodies: none.
#include "Owner14dce80_14dce80.h"

// Gives the first two arrays the same size, with their memory counted under context 0x17.
void Owner14dce80::SetFirstPairSize(std::uint32_t a_size)
{
    AutoMemContext context(0x17);
    array20.SetSize(a_size);
    array40.SetSize(a_size);
}
