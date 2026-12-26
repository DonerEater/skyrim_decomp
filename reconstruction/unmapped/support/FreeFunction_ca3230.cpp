// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the search follows the merged 0xca3270 (unmapped/support/FreeFunction_ca3270.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xca3230 Functionca3230
// Adapted bodies: the backward search of Functionca3270 (unmapped/support/FreeFunction_ca3270.cpp)
#include "FreeFunction_ca3230.h"

// Searches the entries backwards for the key and returns the second word of the one it finds, or -1.
std::int32_t Functionca3230(const Containerca3270* a_container, std::uint32_t a_key)
{
    for (std::int32_t i = a_container->count - 1; i >= 0; --i) {
        const Entryca3270& entry = a_container->data[i];
        if (entry.key == a_key) {
            return entry.unk04;
        }
    }
    return -1;
}
