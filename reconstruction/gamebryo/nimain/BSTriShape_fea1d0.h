// Source exposure: mixed (binary-analysis of the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources through the included NiAVObject_193770.h and BSPointerHandle_2e7400.h).
// Code origin: original reconstruction from the pinned image listing; layouts from the community headers and the merged units named below.
// Adapted bodies: none; the smart pointer comes from the included BSPointerHandle_2e7400.h, which names its sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSGeometry, NiObject, NiSkinInstance, NiSkinData, NiSkinPartition, skinData, skinPartition, skinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTriShape::Functionfea1d0, Functionfea340, Functionfea5d0, a_arg1, a_arg2, a_arg3, kAll, copy, partition, skin, unk110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_193770.h"
#include "../../skyrim_shared/refs/BSPointerHandle_2e7400.h"

class NiSkinData : public NiObject
{
};

class NiSkinPartition : public NiObject
{
};

// Partial view of the link between a skinned shape and its bones.
class NiSkinInstance : public NiObject
{
public:
    NiPointer<NiSkinData>      skinData;       // 10
    NiPointer<NiSkinPartition> skinPartition;  // 18
};
static_assert(offsetof(NiSkinInstance, skinPartition) == 0x18, "NiSkinInstance::skinPartition offset");

// Partial view of a shape.
class BSGeometry : public NiAVObject
{
public:
    std::uint64_t             unk110[4];     // 110
    NiPointer<NiSkinInstance> skinInstance;  // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

// Partial view of a triangle shape.
class BSTriShape : public BSGeometry
{
public:
    static constexpr std::uint32_t kAll = 0xFFFFFFFF;

    bool Functionfea1d0(void* a_arg1, float a_arg2);  // compared: 0xfea1d0
    bool Functionfea340(void* a_arg1, float a_arg2);  // callee at 0xfea340, declared only
    bool Functionfea5d0(void* a_arg1, float a_arg2, std::uint32_t a_arg3);  // callee at 0xfea5d0, declared only
};
