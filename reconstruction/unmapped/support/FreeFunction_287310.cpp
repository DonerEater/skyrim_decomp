// Source exposure: mixed (the pinned image listing; the Fallout New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x287310 Function287310
// Adapted bodies: none.
#include "FreeFunction_287310.h"

// Reads serialized fields into a_out from a_form using a temporary buffer reader.
void Function287310(Out_287310* a_out, Form_287310* a_form)
{
    Reader_287310 reader;
    ReaderInit_1ceac0(&reader, a_form);

    if (a_form->version298 <= 0x2B) {
        reader.Read(a_out->field00);
        reader.ReadU32AsU64(a_out->field08);
    } else {
        reader.Read(a_out->field00);
        reader.ReadU32AsU64(a_out->field08);
        reader.Read(a_out->field10);
        reader.Read(a_out->field11);
        reader.Read(a_out->field12);
        reader.Read(a_out->field13);
    }

    ReaderDestroy_1cec10(&reader);
}
