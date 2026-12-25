// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe332c0 Functione332c0
// CI hash: 0xe332c0 ?Functione332c0@@YAHPEBUSpanListE332c0@@@Z
// Adapted bodies: none
#include "FreeFunction_e332c0.h"

// Returns how far the value of the item at index lies from the first item's. Answers 0 for index 0, for an index
// that is negative as a signed number, and for one past the end of the list.
std::int32_t Functione332c0(const SpanListE332c0* a_self)
{
    const std::uint32_t index = a_self->index;
    const bool isPastFirst = index != 0 && index < a_self->count && static_cast<std::int32_t>(index) >= 0;
    return isPastFirst && a_self->count != 0 ? a_self->items[index]->value - a_self->items[0]->value : 0;
}
