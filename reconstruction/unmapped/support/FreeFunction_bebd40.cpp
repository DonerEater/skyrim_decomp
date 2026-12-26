// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbebd40 Functionbebd40
// Adapted bodies: none
#include "FreeFunction_bebd40.h"

EntryBebd40** Functionbebd40(const ArrayBebd40* a_array, EntryBebd40** a_out)
{
    const std::uint32_t count = a_array->count10;
    if (count == 0u)
    {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_array->data00 + count;
    return a_out;
}
