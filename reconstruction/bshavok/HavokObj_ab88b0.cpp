// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab88b0 HavokObj_ab88b0::Functionab88b0
// Adapted bodies: none
#include "HavokObj_ab88b0.h"

// Resolves a tracked record for a pointer using direct lookup, adjusted header lookup, and range-backpointer lookup.
void* HavokObj_ab88b0::Functionab88b0(std::uintptr_t a_ptr)
{
    void* found = map20.Get(a_ptr, nullptr);
    if (found != nullptr) {
        return found;
    }

    found = map20.Get((a_ptr - 0x10U) & ~static_cast<std::uintptr_t>(1U), nullptr);
    if (found != nullptr) {
        return found;
    }

    if ((a_ptr & 0xFU) == 0) {
        RangeNode_ab88b0* node = map30.Find(a_ptr);
        if (node != nullptr) {
            std::uintptr_t base = node->base;
            if (a_ptr - base >= 0x10U) {
                const std::int32_t* header = reinterpret_cast<const std::int32_t*>(a_ptr);
                std::uintptr_t adjusted = a_ptr - static_cast<std::intptr_t>(header[-1]);
                if (adjusted == base) {
                    found = map20.Get(adjusted, nullptr);
                    if (found != nullptr) {
                        return found;
                    }
                }
            }
        }
    }

    return nullptr;
}
