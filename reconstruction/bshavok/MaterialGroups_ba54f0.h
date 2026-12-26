// Source exposure: mixed (the pinned image listing; through hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GroupRange, start, count, unk08, BodyRef, body, index, unk0C, BodyPart, unk00, materials, Body, parts, MaterialGroups, SetMaterial, groups, unk18, bodies: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_b45aa0.h"

struct GroupRange
{
    std::int32_t start;   // 00
    std::int32_t count;   // 04
    std::uint64_t unk08;  // 08
};
struct BodyRef
{
    struct Body* body;   // 00
    std::int32_t index;  // 08
    std::int32_t unk0C;  // 0C
};
struct BodyPart
{
    std::uint8_t        unk00[0x40];   // 00
    hkReferencedObject* materials[4];  // 40
};
struct Body
{
    std::uint8_t unk00[0x30];  // 00
    BodyPart*    parts;        // 30
};
class MaterialGroups
{
public:
    void SetMaterial(std::int32_t a_group, std::int32_t a_slot, hkReferencedObject* a_material);

    std::uint8_t  unk00[0x10];  // 00
    GroupRange*   groups;       // 10
    std::uint64_t unk18;        // 18
    BodyRef*      bodies;       // 20
};
