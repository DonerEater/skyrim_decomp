// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x51e230 (unmapped/support/FreeFunction_51e230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1174fc0 Owner_1174fc0::~Owner_1174fc0
#include "FreeFunction_1174fc0.h"

// Deletes all items stored in the scatter table, then clears and frees the table storage on destruction.
Owner_1174fc0::~Owner_1174fc0()
{
    table.ClearAndDeleteItems();
}
