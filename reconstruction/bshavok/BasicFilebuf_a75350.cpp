// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xa75350 BasicFilebuf_a75350::SeekPos
// Adapted bodies: none
#include "BasicFilebuf_a75350.h"

// Repositions the underlying C FILE stream to the given stream position and restores conversion state.
Fpos_a75350 BasicFilebuf_a75350::SeekPos(Fpos_a75350 a_pos, std::int32_t a_mode)
{
    (void)a_mode;
    std::int64_t fileOff = a_pos.offset + a_pos.fpos;
    if (file != nullptr && EndWrite() && g_fsetpos_a75350(file, &fileOff) == 0) {
        state = a_pos.state;
        ResetBack();
        return Fpos_a75350(fileOff, state);
    }

    return Fpos_a75350(-1);
}
