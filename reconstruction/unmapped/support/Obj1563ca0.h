// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1563ca0, unk00, unk14, unk20, unk28, unk30, unk38, g_instance32309d8, g_table20d9108, g_isBuilt3698a68: GUESS(low) STANDIN; the owner class is not identified. The one object is static and is built when the renderer starts
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1563ca0;

extern Obj1563ca0* g_instance32309d8;        // external: 0x32309d8
extern const std::uint8_t g_table20d9108[];  // external: 0x20d9108
extern bool g_isBuilt3698a68;                // external: 0x3698a68

class Obj1563ca0
{
public:
    Obj1563ca0();  // compared: 0x1563ca0

    std::uint8_t unk00[0x14];  // 00
    std::uint32_t unk14[3];    // 14
    const void* unk20;         // 20
    std::uint64_t unk28;       // 28
    void* unk30;               // 30
    std::uint32_t unk38;       // 38
};
static_assert(offsetof(Obj1563ca0, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Obj1563ca0, unk38) == 0x38, "unk38 offset");
