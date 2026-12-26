// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x55a790 Owner55a790::Owner55a790
// CI hash: 0x55a790 ??0Owner55a790@@QEAA@IAEBUVector55a790@@MAEBUMatrix55a790@@@Z
#include "Owner55a790.h"

// Keeps the values.
Owner55a790::Owner55a790(std::uint32_t a_kind, const Vector55a790& a_position, float a_value, const Matrix55a790& a_rotation) :
    unk00(a_position),
    unk0C(a_kind),
    unk10(a_value),
    unk14(a_rotation)
{
}
