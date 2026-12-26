// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb051e0 (bshavok/hkbReferencePoseGenerator_b051e0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// BSOffsetAnimationGenerator: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged headers of this class (gamebryo/nianimation) do not have its bases or this constructor.
// unk50, unk60, unk68, unk70, unk78, unk88, unk98, unk9C, unkA0, unkA1: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: the constructor follows merged 0xb051e0 (bshavok/hkbReferencePoseGenerator_b051e0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// hkbGenerator, between the two in the image's type information, is left out.
class BSOffsetAnimationGenerator : public hkbNode
{
public:
    BSOffsetAnimationGenerator();
    // Declared only: the table needs it, and its body is another function.
    ~BSOffsetAnimationGenerator() override;

    // alignas: the image's reflection data marks both pointers as aligned to 16 bytes.
    alignas(16) hkRefPtr<void> unk50;  // 50
    alignas(16) hkRefPtr<void> unk60;  // 60
    void*                      unk68;  // 68
    float                      unk70;  // 70
    hkArray<void*>             unk78;  // 78
    hkArray<void*>             unk88;  // 88
    float                      unk98;  // 98
    std::uint32_t              unk9C;  // 9C
    hkBool                     unkA0;  // A0
    hkBool                     unkA1;  // A1
};
static_assert(offsetof(BSOffsetAnimationGenerator, unk50) == 0x50, "BSOffsetAnimationGenerator::unk50 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk60) == 0x60, "BSOffsetAnimationGenerator::unk60 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk68) == 0x68, "BSOffsetAnimationGenerator::unk68 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk70) == 0x70, "BSOffsetAnimationGenerator::unk70 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk78) == 0x78, "BSOffsetAnimationGenerator::unk78 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk88) == 0x88, "BSOffsetAnimationGenerator::unk88 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk98) == 0x98, "BSOffsetAnimationGenerator::unk98 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk9C) == 0x9c, "BSOffsetAnimationGenerator::unk9C offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unkA0) == 0xa0, "BSOffsetAnimationGenerator::unkA0 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unkA1) == 0xa1, "BSOffsetAnimationGenerator::unkA1 offset");
static_assert(sizeof(BSOffsetAnimationGenerator) == 0xb0, "BSOffsetAnimationGenerator size");
