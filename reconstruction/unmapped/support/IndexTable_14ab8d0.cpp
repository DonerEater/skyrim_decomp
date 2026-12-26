// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14ab8d0 IndexTable_14ab8d0::FitsIndexSize
// Adapted bodies: none
#include "IndexTable_14ab8d0.h"

// Tells whether every index of the table fits the size used for saving.
bool IndexTable_14ab8d0::FitsIndexSize() const
{
    if (entries != nullptr) {
        switch (indexSize) {
        case kShort:
            return entries->count <= kMaximumShort;
        case kLong:
            return true;
        }
    }
    return true;
}
