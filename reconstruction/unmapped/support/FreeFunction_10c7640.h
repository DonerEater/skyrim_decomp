// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Transform_10c7640, ConstraintItem_10c7640, ConstraintList_10c7640, g_identityRot_19ba510, g_identityScale_1829440, CheckConstraint_10c75a0, GetPivot_10c73d0, ApplyBodyTransform_10c7860, FreeFunction_10c7640: GUESS(low); validates constraints in a list and applies body pivot transforms when pivot length exceeds epsilon
#pragma once

#include <cstdint>
#include <intrin.h>

struct alignas(16) Transform_10c7640
{
    __m128 translation;
    __m128 rotation;
    __m128 scale;
};

struct ConstraintItem_10c7640
{
    std::uint8_t unknown00[0x28];
    void* rigidBody;
};

struct ConstraintList_10c7640
{
    ConstraintItem_10c7640** items;
    std::int32_t count;
};

extern const __m128 g_identityRot_19ba510;  // data at 0x19ba510
extern const __m128 g_identityScale_1829440;  // data at 0x1829440

bool CheckConstraint_10c75a0(ConstraintItem_10c7640* item, bool flag);  // external: 0x10c75a0
const __m128* GetPivot_10c73d0(ConstraintItem_10c7640* item);  // external: 0x10c73d0
std::int32_t ApplyBodyTransform_10c7860(void* body, const Transform_10c7640* xform);  // external: 0x10c7860

// Validates every constraint in list and applies non-trivial pivot transforms, returning 1 if any failed.
std::int32_t FreeFunction_10c7640(const ConstraintList_10c7640* list);  // compared: 0x10c7640
