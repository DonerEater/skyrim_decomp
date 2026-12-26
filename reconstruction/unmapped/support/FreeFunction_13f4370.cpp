// Source exposure: mixed (CreateCollectionRequest_134e620.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f4370 Function13f4370
// CI hash: 0x13f4370 ?Function13f4370@@YAXPEAURecord13f4370@@0@Z
// Adapted bodies: none.
#include "FreeFunction_13f4370.h"

// Destroys the records of [a_first, a_last).
void Function13f4370(Record13f4370* a_first, Record13f4370* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Record13f4370::Destroy(a_first);
    }
}
