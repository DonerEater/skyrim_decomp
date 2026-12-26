// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9bd220 SkyrimScript__ObjectBindPolicy::Func10_1409068C0
// Adapted bodies: none.
#include "SkyrimScript__ObjectBindPolicy_9bd220.h"

// Build a temporary bind record, populate it via Slot0C, and forward it to unk10->Slot0A.
void SkyrimScript__ObjectBindPolicy::Func10_1409068C0(void* a_object, void* a_extra, const void* a_pair)
{
    BindRecord9bd220 record;
    std::uint32_t state = 0;
    Slot0C(a_object, a_pair, &record, &state);
    unk10->Slot0A(a_extra, &record, state);
}
