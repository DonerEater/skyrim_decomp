// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe61000 Functione61000
// Adapted bodies: none
#include "FreeFunction_e61000.h"

// Serializes the entry table and each entry's key-value pairs to a_writer.
void Functione61000(const Container_e61000* a_self, Writer_e61000* a_writer)
{
    union
    {
        std::uint32_t u32;
        std::uint64_t u64;
    } value;

    value.u32 = static_cast<std::uint32_t>(a_self->entryCount);
    a_writer->Write(&value.u32, 4);
    for (std::size_t i = 0; i < a_self->entryCount; ++i) {
        const Entry_e61000* const entry = a_self->entries[i];
        value.u32 = entry->field10;
        a_writer->Write(&value.u32, 4);
        value.u32 = entry->field14;
        a_writer->Write(&value.u32, 4);
        value.u32 = entry->field18;
        a_writer->Write(&value.u32, 4);
        value.u32 = static_cast<std::uint32_t>(entry->pairCount);
        a_writer->Write(&value.u32, 4);
        for (std::size_t j = 0; j < entry->pairCount; ++j) {
            value.u32 = entry->pairs[j].key;
            a_writer->Write(&value.u32, 4);
            value.u64 = entry->pairs[j].value;
            a_writer->Write(&value.u64, 8);
        }
    }
}
