// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1546d60 Function_1546d60
#include "FreeFunction_1546d60.h"

static constexpr std::int32_t kNoSlot_1546d60 = -1;
static constexpr std::int32_t kDefaultMode_1546d60 = 0;

// Clear the device, bind the slots required by the state flag, then unbind them.
void Function_1546d60(const State_1546d60* state)
{
    std::uint32_t count = 0;
    Clear_1546d60(&gDevice_1546d60, 0.0f, 0.0f, 0.0f, 0.0f);
    if (state->flags & 1) {
        BindFirst_1546d60(&gTable_1546d60, kNoSlot_1546d60, 3, kDefaultMode_1546d60, false);
        Bind_1546d60(&gTable_1546d60, 0, 0x59, kDefaultMode_1546d60, true);
        Bind_1546d60(&gTable_1546d60, 1, 0x5a, kDefaultMode_1546d60, true);
        Bind_1546d60(&gTable_1546d60, 2, 0x58, kDefaultMode_1546d60, true);
        count = 3;
    }
    Enable_1546d60(&gDevice_1546d60, true);
    Commit_1546d60(&gDevice_1546d60);
    for (std::uint32_t i = 0; i < count; ++i) {
        Bind_1546d60(&gTable_1546d60, i, kNoSlot_1546d60, 3, true);
    }
}
