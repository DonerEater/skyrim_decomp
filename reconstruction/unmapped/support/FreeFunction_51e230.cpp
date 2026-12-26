// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x51e230 Owner_51e230::~Owner_51e230
#include "FreeFunction_51e230.h"

// Deletes all items stored in the scatter table, then clears and frees the table storage on destruction.
Owner_51e230::~Owner_51e230()
{
    table.ClearAndDeleteItems();
}
