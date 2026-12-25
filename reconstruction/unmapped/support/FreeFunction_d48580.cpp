// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd48580 Functiond48580
// CI hash: 0xd48580 ?Functiond48580@@YAXPEBUOwner_d48580@@PEAURecord_d48580@@@Z
// Adapted bodies: none
#include "FreeFunction_d48580.h"

// Gives a copy of the owner's current record, or a new empty record when it has none.
void Functiond48580(const Owner_d48580* a_owner, Record_d48580* a_result)
{
    if (!a_owner->record) {
        *a_result = Record_d48580();
    } else {
        *a_result = *a_owner->record;
    }
}
