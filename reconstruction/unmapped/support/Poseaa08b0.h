// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of neighbouring functions; the executable's run-time type information through bhkRagdollController1074980.h; through hkBool.h, sibling declarations; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Poseaa08b0, skeleton, unk08, boneFlags, unk30, modelInSync, localInSync: GUESS(low) STANDIN
// Poseaa08b0::CheckFlags: GUESS(low); named for what the body does
// kLocalDirty, kModelDirty: GUESS(low)
// hkBool: from bshavok/hkBool.h, labelled there
// hkaSkeleton1074980, boneCount: from bshavok/bhkRagdollController1074980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRagdollController1074980.h"
#include "bshavok/hkBool.h"

// guess: what the CrashLogger PDB calls hkaPose near 0xa9f0e0: the bones of a skeleton in local and in model space.
class Poseaa08b0
{
public:
    // The bits of one bone's flags: which of its two transforms is out of date.
    enum : std::uint32_t
    {
        kLocalDirty = 1,
        kModelDirty = 2
    };

    hkBool CheckFlags() const;  // compared: 0xaa08b0

    const hkaSkeleton1074980* skeleton;     // 00
    std::uint8_t              unk08[0x20];  // 08
    const std::uint32_t*      boneFlags;    // 28
    std::uint8_t              unk30[0x8];   // 30
    bool                      modelInSync;  // 38
    bool                      localInSync;  // 39
};
static_assert(offsetof(Poseaa08b0, boneFlags) == 0x28, "Poseaa08b0 boneFlags offset");
static_assert(offsetof(Poseaa08b0, modelInSync) == 0x38, "Poseaa08b0 modelInSync offset");
static_assert(offsetof(Poseaa08b0, localInSync) == 0x39, "Poseaa08b0 localInSync offset");
