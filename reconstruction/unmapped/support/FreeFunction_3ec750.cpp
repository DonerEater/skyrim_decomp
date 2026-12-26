// Source exposure: mixed (the pinned image listing; the Fallout New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ec750 Function3ec750
// Adapted bodies: none
#include "FreeFunction_3ec750.h"

// Reads serialized fields into a_out from a_form using a temporary buffer reader.
void Function3ec750(Out_3ec750* a_out, Form_3ec750* a_form)
{
    Reader_3ec750 reader;
    ReaderInit_1ceac0(&reader, a_form);

    reader.Read(a_out->field00);
    reader.Read(a_out->field04);
    reader.ReadU32AsU64(a_out->field08);
    reader.Read(a_out->field10);
    std::uint8_t discard;
    reader.Read(discard);
    reader.Read(discard);
    reader.Read(discard);
    reader.ReadU32AsU64(a_out->field18);
    reader.Read(a_out->field20);
    reader.Read(discard);
    reader.Read(discard);
    reader.Read(discard);

    ReaderDestroy_1cec10(&reader);
}
