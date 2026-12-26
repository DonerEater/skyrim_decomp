// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x11f0ec0 Function_11f0ec0
#include "FreeFunction_11f0ec0.h"

// Resets the holder, loads its base data and refills its table from the stream.
void Function_11f0ec0(Holder_11f0ec0& a_holder, Stream_11f0ec0& a_stream)
{
    a_holder.Reset(true);
    a_stream.LoadBase(&a_holder);
    Table_11f0ec0& table = a_holder.table;
    table.Clear();

    std::uint32_t count;
    a_stream.ReadCount(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint32_t id = 0;
        a_stream.ReadId(id);
        Object_11f0ec0* const key = id ? g_registry_11f0ec0->Find(id) : nullptr;
        std::uint32_t value;
        a_stream.ReadCount(value);
        bool inserted;
        table.Insert(key, value, inserted);
    }
}
