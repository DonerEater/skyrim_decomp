// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xdf8730 Functiondf8730
// Adapted bodies: none
#include "FreeFunction_df8730.h"

// Destroys every queued tag across the three tag arrays and clears each array.
void Functiondf8730(Owner_df8730* a_self)
{
    for (std::size_t i = 0; i < a_self->tags3B8.size; ++i) {
        a_self->tags3B8.data[i]->~ExecuteTag_df8730();
    }
    for (std::size_t i = 0; i < a_self->tags3A0.size; ++i) {
        a_self->tags3A0.data[i]->~ExecuteTag_df8730();
    }
    for (std::size_t i = 0; i < a_self->tags3D0.size; ++i) {
        a_self->tags3D0.data[i]->~ExecuteTag_df8730();
    }
    a_self->tags3B8.Clear();
    a_self->tags3A0.Clear();
    a_self->tags3D0.Clear();
}
