// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x50d480 Owner_50d480::~Owner_50d480
// Adapted bodies: none
#include "FreeFunction_50d480.h"

// Deletes all items stored in the scatter table before member table teardown frees its storage.
Owner_50d480::~Owner_50d480()
{
    table.ClearEach(
        [](Item_50d480* a_item) {
            delete a_item;
        },
        false);
}
