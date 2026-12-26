// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x189df0 ExtraTextDisplayData_189df0::TruncateName
// Adapted bodies: none.
#include "ExtraTextDisplayData_189df0.h"

// Only a name with no other source is cut; the copy holds at most 259 characters.
void ExtraTextDisplayData_189df0::TruncateName()
{
    if (!unk18 && !unk20 && unk28 == -2) {
        if (name.Length() > maxLength) {
            char buffer[260];
            const std::uint32_t count = maxLength < 259 ? maxLength : 259;
            strncpy_s(buffer, static_cast<std::size_t>(count) + 1, name.data, count);
            buffer[count] = 0;
            name.Set(buffer, 0);
            unk2C = 1.0f;
        }
    }
}
