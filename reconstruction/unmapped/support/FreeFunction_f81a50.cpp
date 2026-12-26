// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xf81a50 Function_f81a50
#include "FreeFunction_f81a50.h"

// Loads the table's name, then allocates its entries and reads them from the stream.
void Function_f81a50(Table_f81a50& a_table, Stream_f81a50& a_stream, std::uint32_t a_count)
{
    a_stream.ReadName(&a_table.name);
    a_table.entries = new Entry_f81a50[a_count];
    a_stream.input->Read(a_table.entries, a_count * sizeof(Entry_f81a50));
}
