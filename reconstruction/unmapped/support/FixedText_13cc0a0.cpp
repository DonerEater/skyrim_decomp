// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through included headers).
// Code origin: original reconstruction from the pinned image listing; append logic follows FixedText1259ff0 in unmapped/buffers/FixedText1259ff0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13cc0a0 FixedText_13cc0a0::FixedText_13cc0a0
// CI hash: 0x13cc0a0 ??0FixedText_13cc0a0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "FixedText_13cc0a0.h"

// Moves the text from a_other into this instance and clears a_other.
FixedText_13cc0a0::FixedText_13cc0a0(FixedText_13cc0a0&& a_other) noexcept
{
    length = 0;
    text[0] = 0;
    MoveFrom(a_other);
}
