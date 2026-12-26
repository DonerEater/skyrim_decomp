// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ImageSpaceManager_14f4220::ShutdownEffects.
// ImageSpaceManager_14f4220::ShutdownEffects, Clear, SetAt, entries, size, used, i, effect, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ImageSpaceEffectTable_14f4220, base: GUESS(low)
// ImageSpaceEffect_14f4220: STANDIN GUESS(low); partial view of ImageSpaceEffect (bsshader/ImageSpaceEffect.h): what the code uses
// ImageSpaceManager_14f4220: GUESS(low)
// ImageSpaceManager_14f4220::effects, ImageSpaceEffect_14f4220::Shutdown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names only: their places and the number 0x9f were read from the pinned image
// unk08, unk00, Unk_01, Unk_02: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// Partial view of ImageSpaceEffect: its table up to the last slot that is called.
class ImageSpaceEffect_14f4220
{
public:
    virtual ~ImageSpaceEffect_14f4220();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Shutdown();  // 03
};
static_assert(sizeof(ImageSpaceEffect_14f4220) == 0x8, "ImageSpaceEffect_14f4220 size");

// What the code uses of ImageSpaceEffectTable: entries, size and used; the unknown members only keep the places.
struct ImageSpaceEffectTable_14f4220
{
    // Stores the effect at the index, raising the size when the index is past it and keeping the count of non-null entries.
    void SetAt(std::uint32_t index, ImageSpaceEffect_14f4220* effect)
    {
        ImageSpaceEffect_14f4220** const base = entries;
        if (index >= size) {
            size = (std::uint16_t)(index + 1);
        } else if (base[index] != 0) {
            --used;
        }
        if (effect != 0) {
            ++used;
        }
        base[index] = effect;
    }
    // Returns the entry at the index.
    ImageSpaceEffect_14f4220* operator[](std::uint32_t index) const
    {
        return entries[index];
    }
    // Nulls every entry below the size, then sets the size and the count of used entries to zero.
    void Clear()
    {
        for (std::uint16_t i = 0; i < size; ++i) {
            entries[i] = 0;
        }
        size = 0;
        used = 0;
    }

    ImageSpaceEffect_14f4220** entries;  // 00
    std::uint16_t              unk08;    // 08
    std::uint16_t              size;     // 0A
    std::uint16_t              used;     // 0C
};
static_assert(sizeof(ImageSpaceEffectTable_14f4220) == 0x10, "ImageSpaceEffectTable_14f4220 size");

// What the code uses of ImageSpaceManager: effects; the unknown members only keep the places.
struct ImageSpaceManager_14f4220
{
    // Shuts down and deletes each of the 159 effects that is there, then clears the table.
    void ShutdownEffects();

    std::uint64_t                 unk00[5];  // 00
    ImageSpaceEffectTable_14f4220 effects;   // 28
};
