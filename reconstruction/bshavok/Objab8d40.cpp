// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xab8d40 Objab8d40::Functionab8d40
// CI hash: 0xab8d40 ?Functionab8d40@Objab8d40@@QEBAHPEBURangeab8d40@@PEBX@Z
// Adapted bodies: none
#include "Objab8d40.h"

namespace
{
    constexpr std::int32_t kNotFound = -1;
}

// Returns the position of the pointer inside the range, or -1 when the range is empty or does not hold it.
std::int32_t Objab8d40::Functionab8d40(const Rangeab8d40* a_range, const void* a_value) const
{
    if (a_range->unk20 > 0) {
        void* const* const entries = &unk40[a_range->unk1C];
        for (std::int32_t i = 0; i < a_range->unk20; ++i) {
            if (entries[i] == a_value) {
                return i;
            }
        }
    }
    return kNotFound;
}
