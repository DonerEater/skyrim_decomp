// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156df50 AssignText
// CI hash: 0x156df50 ?AssignText@@YAPEAPEAUBlock156dd40@@PEAPEAU1@PEBQEBD@Z
// Adapted bodies: the release of the old payload in AssignText, from its twin 0x156dd40 (unmapped/support/FreeFunction_156dd40.cpp).
#include "FreeFunction_156df50.h"

#include <cstring>

#include "FreeFunction_156e4f0.h"

// Drops the reference to the old text and stores a new copy of the source text with its length.
Block156dd40** AssignText(Block156dd40** a_destination, const char* const* a_source)
{
    if (*a_destination) {
        Block156dd40* header = *a_destination - 1;
        // The count is shared between threads.
        _InterlockedDecrement64(&header->references);
        if (!header->references && *a_destination) {
            Release156dd40(*a_destination - 1);
        }
        *a_destination = nullptr;
    }
    char* text = Function156e4f0(*a_source);
    *a_destination = reinterpret_cast<Block156dd40*>(text);
    if (text) {
        (*a_destination - 1)->metadata = std::strlen(text);
    }
    return a_destination;
}
