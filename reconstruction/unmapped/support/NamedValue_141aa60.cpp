// Source exposure: mixed (the pinned image listing; through InlineText_13f8910.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x141aa60 NamedValue::MoveAll
// CI hash: 0x141aa60 ?MoveAll@NamedValue@@SAPEAU1@PEAU1@00@Z
// Adapted bodies: none
#include "NamedValue_141aa60.h"

#include <memory>

// Moves a run of named values into new storage.
NamedValue* NamedValue::MoveAll(NamedValue* a_first, NamedValue* a_last, NamedValue* a_target)
{
    return std::uninitialized_copy(std::make_move_iterator(a_first), std::make_move_iterator(a_last), a_target);
}
