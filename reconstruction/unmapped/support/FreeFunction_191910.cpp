// Source exposure: mixed (this project's unit for 0x854550; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x191910 GetTextOf191910
#include "FreeFunction_191910.h"

// Gives the shared empty text, which is made on the first call.
static inline const FixedString191910& GetEmptyText191910()
{
    // literal: OBSERVED; empty string
    static FixedString191910 empty("");
    return empty;
}

// Gives the text of the reference behind the handle, or an empty one when it is gone.
const FixedString191910& GetTextOf191910(const std::uint32_t* a_handle)
{
    const ReferencePointer191910 reference(BSPointerHandle<Reference191910>{ *a_handle });
    return reference ? reference->GetText2e64f0() : GetEmptyText191910();
}
