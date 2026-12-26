// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe7e200 Functione7e200
// Adapted bodies: none
#include "FreeFunction_e7e200.h"

// Appends a key-value entry to the paged array and inserts the key into the hash set if absent.
void Functione7e200(Container_e7e200* a_self, std::uint32_t a_key, std::uint32_t a_value, bool a_flag)
{
    Grow_e7e200(a_self, a_flag);
    std::uint32_t lastIndex = static_cast<std::uint32_t>(a_self->size) - 1;
    if (lastIndex < a_self->size)
    {
        PairEntry_e7e200& entry = a_self->At(lastIndex);
        entry.key = static_cast<std::uint16_t>(a_key);
        entry.value = static_cast<std::uint16_t>(a_value);
        if (a_self->keys.Get(static_cast<std::uint16_t>(a_key)) == nullptr)
        {
            std::uint16_t key = static_cast<std::uint16_t>(a_key);
            AddKey_e7e200(&a_self->keys, &a_self->keys, &key);
        }
    }
}
