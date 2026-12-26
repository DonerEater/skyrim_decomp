// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// hkbAttachmentModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged hkbAttachmentModifier_addb90.h stands on the loaded-object hkbNode.h and has no members.
// unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkBC, unkC0: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: the constructor follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbAttachmentModifier : public hkbModifier
{
public:
    hkbAttachmentModifier();
    // Declared only: the table needs it, and its body is another function.
    ~hkbAttachmentModifier() override;

    std::int32_t   unk50;  // 50
    hkRefPtr<void> unk58;  // 58
    std::int32_t   unk60;  // 60
    hkRefPtr<void> unk68;  // 68
    std::int32_t   unk70;  // 70
    hkRefPtr<void> unk78;  // 78
    std::int32_t   unk80;  // 80
    hkRefPtr<void> unk88;  // 88
    hkRefPtr<void> unk90;  // 90
    hkRefPtr<void> unk98;  // 98
    hkRefPtr<void> unkA0;  // A0
    std::int32_t   unkA8;  // A8
    hkRefPtr<void> unkB0;  // B0
    hkBool         unkB8;  // B8
    std::int32_t   unkBC;  // BC
    void*          unkC0;  // C0
};
static_assert(offsetof(hkbAttachmentModifier, unk50) == 0x50, "hkbAttachmentModifier::unk50 offset");
static_assert(offsetof(hkbAttachmentModifier, unk58) == 0x58, "hkbAttachmentModifier::unk58 offset");
static_assert(offsetof(hkbAttachmentModifier, unk60) == 0x60, "hkbAttachmentModifier::unk60 offset");
static_assert(offsetof(hkbAttachmentModifier, unk68) == 0x68, "hkbAttachmentModifier::unk68 offset");
static_assert(offsetof(hkbAttachmentModifier, unk70) == 0x70, "hkbAttachmentModifier::unk70 offset");
static_assert(offsetof(hkbAttachmentModifier, unk78) == 0x78, "hkbAttachmentModifier::unk78 offset");
static_assert(offsetof(hkbAttachmentModifier, unk80) == 0x80, "hkbAttachmentModifier::unk80 offset");
static_assert(offsetof(hkbAttachmentModifier, unk88) == 0x88, "hkbAttachmentModifier::unk88 offset");
static_assert(offsetof(hkbAttachmentModifier, unk90) == 0x90, "hkbAttachmentModifier::unk90 offset");
static_assert(offsetof(hkbAttachmentModifier, unk98) == 0x98, "hkbAttachmentModifier::unk98 offset");
static_assert(offsetof(hkbAttachmentModifier, unkA0) == 0xa0, "hkbAttachmentModifier::unkA0 offset");
static_assert(offsetof(hkbAttachmentModifier, unkA8) == 0xa8, "hkbAttachmentModifier::unkA8 offset");
static_assert(offsetof(hkbAttachmentModifier, unkB0) == 0xb0, "hkbAttachmentModifier::unkB0 offset");
static_assert(offsetof(hkbAttachmentModifier, unkB8) == 0xb8, "hkbAttachmentModifier::unkB8 offset");
static_assert(offsetof(hkbAttachmentModifier, unkBC) == 0xbc, "hkbAttachmentModifier::unkBC offset");
static_assert(offsetof(hkbAttachmentModifier, unkC0) == 0xc0, "hkbAttachmentModifier::unkC0 offset");
static_assert(sizeof(hkbAttachmentModifier) == 0xc8, "hkbAttachmentModifier size");
